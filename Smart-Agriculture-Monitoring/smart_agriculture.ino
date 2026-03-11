#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

int soilSensor = A0;
int relay = 7;

int threshold = 500;

void setup()
{
  Serial.begin(9600);
  dht.begin();
  pinMode(relay, OUTPUT);
}

void loop()
{
  int soilValue = analogRead(soilSensor);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  Serial.print("Soil Moisture: ");
  Serial.println(soilValue);

  Serial.print("Temperature: ");
  Serial.println(temperature);

  Serial.print("Humidity: ");
  Serial.println(humidity);

  if(soilValue > threshold)
  {
    digitalWrite(relay, HIGH);
    Serial.println("Soil Dry - Pump ON");
  }
  else
  {
    digitalWrite(relay, LOW);
    Serial.println("Soil Wet - Pump OFF");
  }

  delay(2000);
}