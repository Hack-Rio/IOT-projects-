/*
 * --- HARDWARE CONNECTIONS ---
 * 
 * SOUND SENSOR:
 * VCC  -> Arduino 5V
 * GND  -> Arduino GND
 * OUT  -> Arduino A0 (Use the Analog Output / 'AO' pin on the sensor)
 * 
 * GREEN LED:
 * Long Leg (+)  -> Arduino Pin 2
 * Short Leg (-) -> GND (Use a 220Ω or 330Ω resistor)
 * 
 * YELLOW LED:
 * Long Leg (+)  -> Arduino Pin 3
 * Short Leg (-) -> GND (Use a 220Ω or 330Ω resistor)
 * 
 * RED LED:
 * Long Leg (+)  -> Arduino Pin 4
 * Short Leg (-) -> GND (Use a 220Ω or 330Ω resistor)
 * 
 * BUZZER:
 * Positive (+)  -> Arduino Pin 5
 * Negative (-)  -> Arduino GND
 * ----------------------------
 */

const int soundSensor = A0;
const int greenLED = 2;
const int yellowLED = 3;
const int redLED = 4;
const int buzzer = 5;

// --- CALIBRATION THRESHOLDS ---
// You will likely need to change these numbers based on your specific 
// sound sensor, the volume of the music, and the room you are in.
int mediumLevel = 400; 
int highLevel = 600;   

void setup() {
  // Start the serial monitor for calibration
  Serial.begin(9600);
  
  // Set pin modes
  pinMode(soundSensor, INPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // Read the analog value from the sound sensor
  int soundValue = analogRead(soundSensor);
  
  // Print the value to the Serial Monitor so you can see the actual numbers
  Serial.println(soundValue); 

  // Turn off all LEDs and buzzer before checking the sound level
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  // Check the sound level and trigger the correct outputs
  if (soundValue >= highLevel) {
    // HIGH SOUND: Turn on Red LED and Buzzer
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
  } 
  else if (soundValue >= mediumLevel) {
    // MEDIUM SOUND: Turn on Yellow LED
    digitalWrite(yellowLED, HIGH);
  } 
  else {
    // LOW/NORMAL SOUND: Turn on Green LED
    digitalWrite(greenLED, HIGH);
  }

  // A small delay to stop the lights from flickering too fast
  delay(50); 
}