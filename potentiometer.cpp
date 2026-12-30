<<<<<<< HEAD

// potentiometer 
=======
// Mango 
>>>>>>> 1b012982f47a3bb582684cf7a5b4f552204b6644
#include <servo.h>
Servo frontrightservo, frontleftservo;
const int potPin = A0; // Connect the middle pin (wiper) to analog pin A0

void setup() {
  // Start serial communication at 9600 bits per second
  Serial.begin(9600);
}

void loop() {
  // Read the analog value from the potentiometer (0 to 1023)
  int potValue = analogRead(potPin);

  // Print the value to the Serial Monitor
  Serial.println(potValue);

  // Short delay for stability
  delay(100); 
}
