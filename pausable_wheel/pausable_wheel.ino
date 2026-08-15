// Pins
int ledA = 0;
int ledB = 1;
int ledC = 17;
int ledD = 18;
int ledE = 19;
int ledF = 2;
int ledG = 3;
int ledDP = 16;

int joyBtn = 12; // digital

void setup() {
  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(ledD, OUTPUT);
  pinMode(ledE, OUTPUT);
  pinMode(ledF, OUTPUT);
  pinMode(ledG, OUTPUT);

  pinMode(joyBtn, INPUT_PULLUP);  
}

int x = 0;

void loop() {
  int res = digitalRead(joyBtn);

  if (res == LOW) return;

  x = (x + 1) % 6;
  switch (x) {
    case 0:
      digitalWrite(ledF, LOW);
      digitalWrite(ledA, HIGH);
      break;
    case 1:
      digitalWrite(ledA, LOW);
      digitalWrite(ledB, HIGH);
      break;
    case 2:
      digitalWrite(ledB, LOW);
      digitalWrite(ledC, HIGH);
      break;
    case 3:
      digitalWrite(ledC, LOW);
      digitalWrite(ledD, HIGH);
      break;
    case 4:
      digitalWrite(ledD, LOW);
      digitalWrite(ledE, HIGH);
      break;
    case 5:
      digitalWrite(ledE, LOW);
      digitalWrite(ledF, HIGH);
      break;
  }

  delay(500);
}