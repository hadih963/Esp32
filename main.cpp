#include <Arduino.h>

const int LED_r = 15;
const int LED_y = 4;
const int LED_g = 5;

const int Bred = 23;
const int Bblue = 21;
const int Bwhite = 22;

bool redOn    = false;
bool yellowOn = false;
bool greenOn  = false;

int lastRed   = HIGH;
int lastBlue  = HIGH;
int lastWhite = HIGH;

void setup(){
  pinMode(LED_r,OUTPUT);
  pinMode(LED_y, OUTPUT);
  pinMode(LED_g,OUTPUT);

  pinMode(Bred, INPUT_PULLUP);
  pinMode(Bblue, INPUT_PULLUP);
  pinMode(Bwhite, INPUT_PULLUP);

  Serial.begin(115200);
}
void loop(){

 int nowRed   = digitalRead(Bred);
  int nowBlue  = digitalRead(Bblue);
  int nowWhite = digitalRead(Bwhite);

  
  if (lastRed == HIGH && nowRed == LOW) {
    redOn = !redOn;                 
    digitalWrite(LED_r, redOn);    
    Serial.println("red pressed");
  }
  if (lastBlue == HIGH && nowBlue == LOW) {
    yellowOn = !yellowOn;
    digitalWrite(LED_y, yellowOn);
    Serial.println("blue pressed");
  }
  if (lastWhite == HIGH && nowWhite == LOW) {
    greenOn = !greenOn;
    digitalWrite(LED_g, greenOn);
    Serial.println("white pressed");
  }

  
  lastRed   = nowRed;
  lastBlue  = nowBlue;
  lastWhite = nowWhite;

  delay(20);   
}
