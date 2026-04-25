#include <Servo.h>

Servo gate;

int totalSlots = 5;
int carsInside = 0;

void setup() {
  gate.attach(9);
  Serial.begin(9600);
}

void loop() {
  int distance = readSensor();

  if(distance < 10 && carsInside < totalSlots){
    gate.write(90); // open
    delay(3000);
    gate.write(0); // close
    carsInside++;
  }

  Serial.print("Available: ");
  Serial.println(totalSlots - carsInside);

  delay(1000);
}

int readSensor(){
  // put ultrasonic code here
  return 5;
}
