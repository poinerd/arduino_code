// safer pin choice (avoid pins 0 and 1)
int a = 2, b = 3, c = 4, d = 5, e = 6, f = 7, g = 8;

// store in array
int segPins[7] = {a, b, c, d, e, f, g};

// segment patterns for digits 0–9 (a to g)
int digits[10][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,1,0,1,1}  // 9
};

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(segPins[i], OUTPUT);
    digitalWrite(segPins[i], LOW); // start all off
  }
}

void displayDigit(int num, unsigned long showMs = 800) {
  if (num < 0 || num > 9) return; // guard against invalid index

  // set all segments for the digit (all at once)
  for (int i = 0; i < 7; i++) {
    if (digits[num][i]) digitalWrite(segPins[i], HIGH);
    else digitalWrite(segPins[i], LOW);
  }

  // keep the digit displayed for showMs milliseconds
  delay(showMs);

  // optional: turn all segments off before next digit
  for (int i = 0; i < 7; i++) {
    digitalWrite(segPins[i], LOW);
  }
}

void loop() {
  for (int n = 0; n <= 9; n++) {
    displayDigit(n, 800); // show each digit for 800 ms
    delay(150);           // short blank between digits
  }
}
