// LM35 Temperature Sensor with Arduino
const int sensorPin = A0; // Connect LM35 Vout to Analog Pin A0

void setup() {
  Serial.begin(9600);
}

void loop() {
  // Read the raw analog value (0 to 1023)
  int rawValue = analogRead(sensorPin);

  // Convert the analog reading to voltage (assuming 5V reference)
  float voltage = rawValue * (5.0 / 1023.0);

  // LM35 outputs 10mV (0.01V) per degree Celsius
  float temperatureC = voltage * 100.0;

  // Convert Celsius to Fahrenheit
  float temperatureF = (temperatureC * 9.0 / 5.0) + 32.0;

  // Print results to the Serial Monitor
  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.print(" °C  |  ");
  Serial.print(temperatureF);
  Serial.println(" °F");

  delay(1000); // Wait 1 second between readings
}