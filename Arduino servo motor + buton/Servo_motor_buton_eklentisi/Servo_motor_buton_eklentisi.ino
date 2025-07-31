#include <Servo.h>

Servo servo;
int kled = 8;
int mled = 9;


void setup() {
  pinMode(kled, INPUT);
  pinMode(mled, INPUT);
  delay(100);
  pinMode(kled, OUTPUT);
  pinMode(mled , OUTPUT);
  pinMode(3,INPUT);
  servo.attach(4);
  
}

void loop() {
  
  int button=digitalRead(3);
  if(button==1)
{ 
  servo.write(180);
  delay(430);
}
  else
  {
    servo.write(0);
    delay(300);
  }

}
