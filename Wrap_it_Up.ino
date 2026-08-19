#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

#define HARDWARE_TYPE MD_MAX72XX::FC16_HW
#define MAX_DEVICES 4 // 4 blocks
#define CS_PIN 3

const int sensorPin = A0;
const int buzzerPin = 2;
const int loudThreshold = 500;

MD_Parola myDisplay = MD_Parola(HARDWARE_TYPE, CS_PIN, MAX_DEVICES);

void setup() {
  Serial.begin(9600);
  pinMode(sensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  myDisplay.begin();
  myDisplay.setIntensity(10);
  myDisplay.setTextAlignment(PA_CENTER);
  myDisplay.displayClear();
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  Serial.println(sensorValue);

  if (sensorValue > loudThreshold) {
    tone(buzzerPin, 2000, 200); // buzz at 2000Hz for 200ms
    myDisplay.print("loud");
  } else {
    noTone(buzzerPin);
    myDisplay.print("quiet");
  }

  delay(50);
}
