#include <Arduino.h>
#include <Servo.h>


Servo s1;
Servo s2;


void turnTO(Servo servo,int angle) {
  servo.write(angle);
}

void setup() {
  // put your setup code here, to run once:
  s1.attach(9);
  s2.attach(11);
}

void loop() {
  // put your main code here, to run repeatedly:

}
