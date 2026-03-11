#include <ESP8266WiFi.h>

const char* ssid = "YourWiFiName";
const char* password = "YourPassword";

WiFiServer server(80);

int relay = D1;

void setup()
{
  Serial.begin(9600);
  pinMode(relay, OUTPUT);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print(".");
  }

  Serial.println("WiFi Connected");
  server.begin();
}

void loop()
{
  WiFiClient client = server.available();

  if (!client) return;

  String request = client.readStringUntil('\r');
  client.flush();

  if (request.indexOf("/ON") != -1)
  {
    digitalWrite(relay, HIGH);
  }

  if (request.indexOf("/OFF") != -1)
  {
    digitalWrite(relay, LOW);
  }
}