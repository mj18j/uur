#include <Stepper.h>

// Broj koraka po punom krugu za 28BYJ-48
const int stepsPerRevolution = 2048;

// IN1, IN3, IN2, IN4 (red mora biti ovakav!)
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);

// LED pinovi
const int redLED = 4;
const int yellowLED = 3;
const int greenLED = 2;

void setup() {
pinMode(redLED, OUTPUT);
pinMode(yellowLED, OUTPUT);
pinMode(greenLED, OUTPUT);
}

void loop() {

// 🔴 CRVENO – motor SPORO
digitalWrite(redLED, HIGH);
digitalWrite(yellowLED, LOW);
digitalWrite(greenLED, LOW);

myStepper.setSpeed(5); // spora brzina
myStepper.step(300); // lagano okretanje
delay(3000);

// 🟡 ŽUTO – motor STOJI
digitalWrite(redLED, LOW);
digitalWrite(yellowLED, HIGH);
digitalWrite(greenLED, LOW);

delay(2000);

// 🟢 ZELENO – motor BRZO
digitalWrite(redLED, LOW);
digitalWrite(yellowLED, LOW);
digitalWrite(greenLED, HIGH);

myStepper.setSpeed(15); // brza brzina
myStepper.step(600); // jača / brža signalizacija
delay(4000);
}
