const byte POT = A0;
const byte PIEZO = 9;

unsigned long lastBeat = 0;

void setup() {
  pinMode(PIEZO, OUTPUT);
}

void loop() {
  int bpm = map(analogRead(POT),
                0, 1023, 40, 240);

  unsigned long interval = 60000UL / bpm;
  unsigned long now = millis();

  if (now - lastBeat >= interval) {
    lastBeat = now;
    tone(PIEZO, 2000, 20);
  }
}
