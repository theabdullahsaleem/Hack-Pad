#include <Arduino.h>

#define  KEY1 D0
#define  KEY2 D1
#define  KEY3 D2

void setup() {

  pinmode(KEY1, INPUT_PULLUP);
  pinmode(KEY2, INPUT_PULLUP);
  pinmode(KEY3, INPUT_PULLUP);

  Serial.begin(1152000);

}
void loop() {
  if (digitalRead(KEY1) == LOW) {
    Serial.printIn("KEY 1 PRESSED);
    delay(200)
  }
   {
  if (digitalRead(KEY2) == LOW) {
    Serial.printIn("KEY 2 PRESSED);
    delay(200)
  }
      {
  if (digitalRead(KEY3) == LOW) {
    Serial.printIn("KEY 3 PRESSED);
    delay(200)
  }
}
