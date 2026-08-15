// Pins
int ledA = 4;
int ledB = 5;
int ledC = 17;
int ledD = 18;
int ledE = 19;
int ledF = 2;
int ledG = 3;
int ledDP = 16;

// LED Maps
int zero[] = {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, LOW};
int one[] = {LOW, HIGH, HIGH, LOW, LOW, LOW, LOW};
int two[] = {HIGH, HIGH, LOW, HIGH, HIGH, LOW, HIGH};
int three[] = {HIGH, HIGH, HIGH, HIGH, LOW, LOW, HIGH};
int four[] = {LOW, HIGH, HIGH, LOW, LOW, HIGH, HIGH};
int five[] = {HIGH, LOW, HIGH, HIGH, LOW, HIGH, HIGH};
int six[] = {HIGH, LOW, HIGH, HIGH, HIGH, HIGH, HIGH};
int seven[] = {HIGH, HIGH, HIGH, LOW, LOW, LOW, LOW};
int eight[] = {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH};
int nine[] = {HIGH, HIGH, HIGH, HIGH, LOW, HIGH, HIGH};

void draw(int arr[]) {
  digitalWrite(ledA, arr[0]);
  digitalWrite(ledB, arr[1]);
  digitalWrite(ledC, arr[2]);
  digitalWrite(ledD, arr[3]);
  digitalWrite(ledE, arr[4]);
  digitalWrite(ledF, arr[5]);
  digitalWrite(ledG, arr[6]);
}

void setup() {
  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(ledD, OUTPUT);
  pinMode(ledE, OUTPUT);
  pinMode(ledF, OUTPUT);
  pinMode(ledG, OUTPUT);
  pinMode(ledDP, OUTPUT);
}

int x = 0;

void loop() {
  int res = digitalRead(joyBtn);

  if (res == LOW) return;

  x = (x + 1) % 10;
    case 0:
      draw(zero);
      break;
    case 1:
      draw(one);
      break;
    case 2:
      draw(two);
      break;
    case 3:
      draw(three);
      break;
    case 4:
      draw(four);
      break;
    case 5:
      draw(five);
      break;
    case 6:
      draw(six);
      break;
    case 7:
      draw(seven);
      break;
    case 8:
      draw(eight);
      break;
    case 9:
      draw(nine);
      break;
  }

  delay(500);
}