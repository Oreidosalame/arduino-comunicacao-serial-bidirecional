#define BOT2 6
#define LED2 A0

void setup()
{
  pinMode(BOT2, INPUT_PULLUP);
  pinMode(LED2, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  byte botaoPressionado = !digitalRead(BOT2);
  digitalWrite(LED_BUILTIN, botaoPressionado ? HIGH : LOW);
  Serial.write(botaoPressionado);

  if (Serial.available() > 0)
  {
    int estadoLed = Serial.read() == 1 ? HIGH : LOW;
    digitalWrite(LED2, estadoLed);
  }

  delay(10);
}
