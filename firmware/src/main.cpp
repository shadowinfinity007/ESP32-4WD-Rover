#include<Arduino.h>
#include<BluetoothSerial.h>
BluetoothSerial bt;
const int f11=25,f12=26;
const int fr1=27,fr2=33;
const int r11=18,r12=19;
const int rr1=21,rr2=22;

const int en=32;
const int flt=34;
const  int freq=20000;
const int res=8;
const int maxSpd=255;
void initPins()
{
    digitalWrite(en,LOW);
    pinMode(en,OUTPUT);
    int pins[]={f11,f12,fr1,fr2,r11,r12,rr1,rr2};
    for (int p : pins){
        digitalWrite(p,LOW);
        pinMode(p,OUTPUT);
    }
    pinMode(flt,INPUT);
}
void initPwm(){
    int pins[]={f11,f12,fr1,fr2,r11,r12,rr1,rr2};
    for(int i=0;i<8;i++){
        ledcSetup(i,freq,res);
        ledcWrite(i,0);
        ledcAttachPin(pins[i],i);
    }
}
void drive(int a,int b,int spd){
    spd=constrain(spd,-maxSpd,maxSpd);
if(spd>0){
    ledcWrite(b,0);
    ledcWrite(a,spd);
}
else if(spd<0){
    ledcWrite(a,0);
    ledcWrite(b,-spd);
}
else{
    ledcWrite(a,0);
    ledcWrite(b,0);
}
}
void move(int l,int r){
    drive(0,1,l);
    drive(4,5,l);

    drive(2,3,r);
    drive(6,7,r);
}
int spd=120;
int left=0;
int right=0;
int curL=0;
int curR=0;
const int steps=5;
const int intervel=20;
unsigned long lastRamp=0;
unsigned long zeroL=0;
unsigned long zeroR=0;
const int waitTime=100;
const int timeout=500;
unsigned long lastCmd=0;
bool enabled=false;
bool fault=false;
int ramp(int cur,int target){
    if(cur<target){
        return min(cur+steps,target);
    }
    else if(cur>target){
        return max(cur-steps,target);
    }
    return cur;
}
int safeRamp(int cur,int target,unsigned long &zero){
    if((cur>0 && target<0)||(cur<0 && target>0)){
        target=0;
    }
    if(cur==0 && millis()-zero<waitTime){
        return 0;
    }
    int next=ramp(cur,target);
    if(cur!=0 && next==0){
        zero=millis();
    }
    return next;
}
void updateRamp(){
    unsigned long now=millis();
    if(now-lastRamp>=intervel){
        lastRamp=now;
        curL=safeRamp(curL,left,zeroL);
        curR=safeRamp(curR,right,zeroR);
    }
}
void stop(){
    digitalWrite(en,LOW);
    enabled=false;
    left=0;
    right=0;
    curL=0;
    curR=0;
    move(0,0);
    zeroL=millis();
    zeroR=millis();
}
void control(char cmd){
    switch(cmd){
        case 'F':
        left=spd;
        right=spd;
        break;
        case 'B':
        left=-spd;
        right=-spd;
        break;
        case 'L':
        left=-spd;
        right=spd;
        break;
        case 'R':
        left=spd;
        right=-spd;
        break;
        case 'S':
        default:
       stop();
       while(bt.available()){
        bt.read();
    }
    break;
   }
}

void checkLink(){
    if(enabled){
        if(!bt.hasClient() || millis()-lastCmd>=timeout){
            stop();
            while(bt.available()){
                bt.read();
            }
        }
    }
}
void checkFault(){
    if(enabled && digitalRead(flt)==LOW){
        fault=true;
        stop();
        Serial.println("Motor Fault");
    }
}
void enableMotors(){
    if(fault || enabled || !bt.hasClient()){
        return;
    }
    move(0,0);
    digitalWrite(en,HIGH);
    delay(2);
    enabled=true;
    checkFault();
}
void setup(){
 
    initPins();
    initPwm();
    Serial.begin(115200);
    if(bt.begin("ESP32 Rover")){
    Serial.println("ESP32 Rover Ready");
}
else{
    Serial.println("Bluetooth Failed");
}
}
void loop(){
    checkFault();
    checkLink();
    if(!bt.hasClient() || fault){
        while(bt.available()){
            bt.read();
        }
        return;
    }
    if(bt.available()){
        char cmd=bt.read();
     if(cmd!='\n' && cmd!='\r'){
            control(cmd);

            if(cmd=='F'||cmd=='B'||cmd=='L'||cmd=='R'){
                lastCmd=millis();
                enableMotors();
            }
        }
    }

    checkFault();
    checkLink();

    if(enabled && !fault){
        updateRamp();
        move(curL,curR);
    }
}
