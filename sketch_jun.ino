#define MOISTURE_SENSOR_PIN A0
#define THRESHOLD 500 // Adjust threshold as needed

void setup() {
  pinMode(MOISTURE_SENSOR_PIN, INPUT);
  Serial.begin(9600);
}

void loop() {
  int moistureLevel = analogRead(MOISTURE_SENSOR_PIN);
  
  if (moistureLevel > THRESHOLD) {
    // Object is wet
    Serial.println("Object is wet!");
    // Trigger action for wet object separation
    // e.g., turn on a motor to move the object to a different location
  } else {
    // Object is dry
    Serial.println("Object is dry!");
    // Trigger action for dry object separation
    // e.g., leave the object in place
  }
  
  delay(1000); // Delay for stability
}
