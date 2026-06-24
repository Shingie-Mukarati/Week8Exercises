int RED = 11;
int GREEN = 10;
int BLUE = 9;

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
}

void breathe(int pin) {

  for (int i = 0; i < 256; i = i + 5) {
    analogWrite(pin, i);
    delay(20);
  }

  for (int i = 255; i >= 0; i = i - 5) {
    analogWrite(pin, i);
    delay(20);
  }
}

void loop() {
  breathe(RED);
  breathe(GREEN);
  breathe(BLUE);
}