int a = 10;
float b = 2.33;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Hello");
  delay(500);
  Serial.println("a : ", String(a));
}
