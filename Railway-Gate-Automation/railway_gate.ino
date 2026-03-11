#include <Servo.h>

Servo gateServo;

int sensor1 = 2;
int sensor2 = 3;

void setup()
{
  pinMode(sensor1, INPUT);
  pinMode(sensor2, INPUT);
  gateServo.attach(9);
  gateServo.write(0); // gate open
}

void loop()
{
  if(digitalRead(sensor1) == HIGH)
  {
    gateServo.write(90); // close gate
    delay(5000);
  }

  if(digitalRead(sensor2) == HIGH)
  {
    gateServo.write(0); // open gate
    delay(5000);
  }
}