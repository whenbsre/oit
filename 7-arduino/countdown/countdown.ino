// Обратный отсчёт от 5 до 0 на семисегментном индикаторе (общий катод)

int pins[7] = {2, 3, 4, 5, 6, 7, 8};   // сегменты a, b, c, d, e, f, g

int digits[6][7] = {
  {1, 1, 1, 1, 1, 1, 0},   // 0
  {0, 1, 1, 0, 0, 0, 0},   // 1
  {1, 1, 0, 1, 1, 0, 1},   // 2
  {1, 1, 1, 1, 0, 0, 1},   // 3
  {0, 1, 1, 0, 0, 1, 1},   // 4
  {1, 0, 1, 1, 0, 1, 1}    // 5
};

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 7; i++) {
    pinMode(pins[i], OUTPUT);
  }
}

void loop() {
  for (int n = 5; n >= 0; n--) {
    Serial.println(n);                  // число в монитор порта
    for (int i = 0; i < 7; i++) {
      digitalWrite(pins[i], digits[n][i]);
    }
    delay(1000);
  }
}
