#include <Servo.h>

Servo motor1;
Servo motor;

int deger;
int derece;
int deger2;
int derece2;
int joy = 8;
int led = 7;

void setup() {
  motor1.attach(5);
  motor.attach(6);
  Serial.begin(9600);
  pinMode(joy,INPUT);
  pinMode(led,OUTPUT);
}

void loop() {
 deger = analogRead(A0);
 derece = map(deger,0,1023,0,180);

 
 if (digitalRead(joy)==HIGH)
 {
    digitalWrite(led,HIGH);
    
}
 else 
 {   
    digitalWrite(led,LOW);
 }
  
 deger = analogRead(A0);
 Serial.print(deger);
 derece = map(deger,0,1023,0,180);
 motor1.write(derece);
 Serial.print(",");
 deger2 = analogRead(A1);
 Serial.println(deger2);
 derece2 = map(deger2,0,1023,0,180);
 motor.write(derece2);

}
