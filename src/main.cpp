#include <Arduino.h>
#include <Servo.h>
Servo myServo;
#define SERVO_PIN 9
const int SWEEP_DELAY_MS = 15;
void setup() {
    Serial.begin(9600);
    myServo.attach(SERVO_PIN);
    // write your initialization code here
}

void loop() {
    for (int pos = 0; pos <= 180; ++pos) {
        myServo.write(pos);
        delay(SWEEP_DELAY_MS);
    }
    // backward sweep 180 -> 0
    for (int pos = 180; pos >= 0; --pos) {
        myServo.write(pos);
        delay(SWEEP_DELAY_MS);

    }




    // write your code here
}