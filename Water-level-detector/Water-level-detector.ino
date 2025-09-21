const int waterSensorPin = A0;

void setup() {
  Serial.begin(9600);
  Serial.println("Water Level Sensor Ready");
}

void loop() {
  int sensorValue = analogRead(waterSensorPin);
  int waterLevel = map(sensorValue, 300, 800, 0, 100); // Adjust 300/800 as needed
  waterLevel = constrain(waterLevel, 0, 100);
  
  Serial.print("Level: ");
  Serial.print(waterLevel);
  Serial.println("%");
  
  delay(1000);
}