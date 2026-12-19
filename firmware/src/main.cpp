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
        left=0;
        right=0;
        break;
    }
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
    if(bt.available()){
        char cmd=bt.read();
        control(cmd);
        Serial.println(cmd);
    }
}