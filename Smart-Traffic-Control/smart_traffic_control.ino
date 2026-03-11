int lane1Sensor = 2;
int lane2Sensor = 3;

int red1 = 8;
int yellow1 = 9;
int green1 = 10;

int red2 = 11;
int yellow2 = 12;
int green2 = 13;

void setup()
{
  pinMode(lane1Sensor, INPUT);
  pinMode(lane2Sensor, INPUT);

  pinMode(red1, OUTPUT);
  pinMode(yellow1, OUTPUT);
  pinMode(green1, OUTPUT);

  pinMode(red2, OUTPUT);
  pinMode(yellow2, OUTPUT);
  pinMode(green2, OUTPUT);
}

void loop()
{
  int lane1 = digitalRead(lane1Sensor);
  int lane2 = digitalRead(lane2Sensor);

  if(lane1 == HIGH)
  {
    digitalWrite(green1, HIGH);
    digitalWrite(red2, HIGH);
    delay(5000);

    digitalWrite(green1, LOW);
    digitalWrite(red2, LOW);
  }

  if(lane2 == HIGH)
  {
    digitalWrite(green2, HIGH);
    digitalWrite(red1, HIGH);
    delay(5000);

    digitalWrite(green2, LOW);
    digitalWrite(red1, LOW);
  }

  delay(1000);
}