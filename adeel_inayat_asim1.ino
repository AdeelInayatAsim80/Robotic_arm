// C++ code
//
#include <Servo.h>

int flex1 = 0;

int flex2 = 0;

int flex3 = 0;

int flex4 = 0;

Servo servo_2;

Servo servo_3;

Servo servo_4;

Servo servo_5;

void setup()
{
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
  pinMode(A3, INPUT);
  Serial.begin(9600);
  servo_2.attach(2, 500, 2500);
  servo_3.attach(3, 500, 2500);
  servo_4.attach(4, 500, 2500);
  servo_5.attach(5, 500, 2500);
}

void loop()
{
  flex1 = analogRead(A0);
  flex2 = analogRead(A1);
  flex3 = analogRead(A2);
  flex4 = analogRead(A3);
  Serial.print(flex1);
  Serial.println(flex2);
  Serial.println(flex3);
  Serial.println(flex4);
  if (flex1 < 110) {
    servo_2.write(90);
  } else {
    servo_2.write(0);
  }
  if (flex2 < 110) {
    servo_3.write(90);
  } else {
    servo_3.write(0);
  }
  if (flex3 < 110) {
    servo_4.write(90);
  } else {
    servo_4.write(0);
  }
  if (flex4 < 90) {
    servo_5.write(90);
  } else {
    servo_5.write(0);
  }
  delay(10); // Delay a little bit to improve simulation performance
}