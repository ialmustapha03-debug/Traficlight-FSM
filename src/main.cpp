#include <Arduino.h>
int redPin = 8;
int greenPin = 6;
int yellowPin = 7;
enum State {RED, GREEN, YELLOW};
 State currentState = RED; 
 unsigned long previousMills = 0;
 unsigned long currentMills;
 unsigned long interval = 1000;


void setup() {
 pinMode(redPin, OUTPUT);
 pinMode(greenPin, OUTPUT);
 pinMode(yellowPin, OUTPUT);

 
}

void loop() {
 currentMills = millis();
 switch(currentState) {
   case RED:
     digitalWrite(redPin, HIGH);
     digitalWrite(greenPin, LOW);
     digitalWrite(yellowPin, LOW);
    if(currentMills - previousMills >= interval){
     previousMills = currentMills;
       currentState = GREEN;
    }
    break;
    case GREEN:
     digitalWrite(redPin, LOW);
     digitalWrite(greenPin, HIGH);
     digitalWrite(yellowPin, LOW);
    if(currentMills - previousMills >= interval){
     previousMills = currentMills;
       currentState = YELLOW;
    }
    break;
    case YELLOW:
     digitalWrite(redPin, LOW);
     digitalWrite(greenPin, LOW);
     digitalWrite(yellowPin, HIGH);
    if(currentMills - previousMills >= interval){
     previousMills = currentMills;
       currentState = RED;
    }
    break;
 }

}
