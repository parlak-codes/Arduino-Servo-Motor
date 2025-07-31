#include <Servo.h>
Servo motor;5


void setup() {
 motor.attach(8);
 

}

void loop() {
  motor.write(180);
  delay(1000);
  motor.write(0);
  delay(1000);
k
}
