int buzzer = 8;
int led = 13;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c == '1') {
      digitalWrite(buzzer, HIGH);
      digitalWrite(led, HIGH);
    } else if (c == '0') {
      digitalWrite(buzzer, LOW);
      digitalWrite(led, LOW);
    }
  }
}
