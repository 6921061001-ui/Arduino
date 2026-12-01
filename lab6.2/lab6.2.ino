int ldr = 36;
int bt = 17;

void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT);
  pinMode(bt, OUTPUT);
}

void loop() {
  //int adc = readLDR();
  int adc = map(readLDR(), 100, 800, 0, 100);
  btBlink(adc);
  Serial.println(adc);
  delay(500);
}

void btBlink(int adc) {
  digitalWrite(bt, LOW);  //ติด
  delay(readLDR());
  digitalWrite(bt, HIGH);  //ดับ
  delay(readLDR());
}

int readLDR(void) {
  int adc = analogRead(ldr);
  return adc;
  //return analogRead(ldr);
}
