#define BOT1 6
#define LED1 A0

void setup()
{
  pinMode(BOT1, INPUT_PULLUP);
  pinMode(LED1, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  Serial.write(!digitalRead(BOT1));

  if (Serial.available() > 0)
  {
    int estadoLed = Serial.read() == 1 ? HIGH : LOW;
    digitalWrite(LED1, estadoLed);
    digitalWrite(LED_BUILTIN, estadoLed);
  }

  delay(10);
}
