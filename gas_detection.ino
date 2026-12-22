int gasSensor = A0;
int buzzer = 8;
int gasValue;

void setup()
{
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  gasValue = analogRead(gasSensor);
  Serial.println(gasValue);

  if (gasValue < 300)
  {
    Serial.println("SAFE");
    digitalWrite(buzzer, LOW);
    delay(200);
  }

  else if (gasValue < 500)
  {
    Serial.println("WARNING");
    digitalWrite(buzzer, HIGH);
    delay(200);
    digitalWrite(buzzer, LOW);
    delay(800);
  }

  else
  {
    Serial.println("DANGER");
    digitalWrite(buzzer, HIGH);
    delay(100);
  }
}
