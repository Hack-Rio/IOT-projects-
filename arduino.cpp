const int soundPin = A0;
const int buzzerPin = 8;
const int ledPin = 9;
const int threshold = 550; // Adjust for room ambient noise

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int level = analogRead(soundPin);
  Serial.println(level); // Helpful for checking live room noise
  if (level > threshold) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000, 150);
    delay(300);
  } else {
    digitalWrite(ledPin, LOW);
  }
}