int a = 4;
int b = 7;

void setup() {
  pinMode(a, OUTPUT);
  pinMode(b, OUTPUT);
}

void loop() {
  digitalWrite(a, 1);
  delay(1000);
  digitalWrite(a, 0);
  delay(1000);
  digitalWrite(b, 1);
  delay(1000);
  digitalWrite(b, 0);

}
