#include<stepper.h>
int IN1=D13;
int IN2=D12;
int IN3=D14;
int IN4=D27;
#define stepsPerRevolution 2048;
Stepper myMotor(stepsPerRevolution, IN1, IN3, IN2, IN4);
void setup() {
  pinMode(IN1,OUTPUT);
  pinMode(IN2,OUTPUT);
  pinMode(IN3,OUTPUT);
  pinMode(IN4,OUPUT);
  mymotor.setSpeed(5);
  // put your setup code here, to run once:
}
void loop() {
  mymotor.step(stepsPerRevolution);
  delay(1000);
  mymotor.step(-stepsPerRevolution);
  delay(1000);
  // put your main code here, to run repeatedly:

}
