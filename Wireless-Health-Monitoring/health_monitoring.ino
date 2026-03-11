int pulseSensor = A0;
int tempSensor = A1;

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int pulseValue = analogRead(pulseSensor);
  int tempValue = analogRead(tempSensor);

  float voltage = tempValue * (5.0 / 1023.0);
  float temperature = voltage * 100;

  Serial.print("Pulse Sensor Value: ");
  Serial.println(pulseValue);

  Serial.print("Body Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  delay(2000);
}