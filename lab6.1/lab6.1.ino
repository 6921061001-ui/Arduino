int wifi = 2;
int bt = 17;
int ntp = 15;
int iot = 12;
void setup() {
  pinMode(wifi, OUTPUT);
  pinMode(bt, OUTPUT);
  pinMode(ntp, OUTPUT);
  pinMode(iot, OUTPUT);
}

void loop() {
  wifiBlink();
  ntpBlink(1000);
  iotBlink(100);
  btBlink();
}

void iotBlink(int dl1) {
  digitalWrite(iot, LOW);  //ติด
  delay(dl1);
  digitalWrite(iot, HIGH);  //ดับ
  delay(dl1);
}


void ntpBlink(int dl) {
  digitalWrite(ntp, LOW);  //ติด
  delay(dl);
  digitalWrite(ntp, HIGH);  //ดับ
  delay(dl);
}

void wifiBlink(void) {
  digitalWrite(wifi, LOW);  //ติด
  delay(500);
  digitalWrite(wifi, HIGH);  //ดับ
  delay(500);
}


void btBlink(void) {
  digitalWrite(bt, LOW);  //ติด
  delay(200);
  digitalWrite(bt, HIGH);  //ดับ
  delay(200);
}