#include <SoftwareSerial.h>
#include <TinyGPS++.h>

TinyGPSPlus gps;

SoftwareSerial gpsSerial(4, 3);
SoftwareSerial gsmSerial(7, 8);

void setup()
{
  Serial.begin(9600);
  gpsSerial.begin(9600);
  gsmSerial.begin(9600);
}

void loop()
{
  while (gpsSerial.available() > 0)
  {
    gps.encode(gpsSerial.read());

    if (gps.location.isUpdated())
    {
      float latitude = gps.location.lat();
      float longitude = gps.location.lng();

      Serial.print("Latitude: ");
      Serial.println(latitude);

      Serial.print("Longitude: ");
      Serial.println(longitude);

      sendLocation(latitude, longitude);
      delay(10000);
    }
  }
}

void sendLocation(float lat, float lon)
{
  gsmSerial.println("AT+CMGF=1");
  delay(1000);

  gsmSerial.println("AT+CMGS=\"+911234567890\"");
  delay(1000);

  gsmSerial.print("Vehicle Location: ");
  gsmSerial.print("https://maps.google.com/?q=");
  gsmSerial.print(lat, 6);
  gsmSerial.print(",");
  gsmSerial.print(lon, 6);

  gsmSerial.write(26);
}