// ประกาศตัวแปร
int bt = 17;
int wifi = 2;
int ntp = 15;
int iot = 12;
int ldr = 36;
int buz = 13;

// กำหนด mode ขา
void setup() {
  pinMode(bt, OUTPUT);
  pinMode(wifi, OUTPUT);
  pinMode(ntp, OUTPUT);
  pinMode(iot, OUTPUT);
  pinMode(ldr, INPUT);
  pinMode(buz, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int adc = map(analogRead(ldr), 190, 600, 0, 4);
  adc = constrain(adc, 0, 4);
  Serial.println(adc);

  if (adc == 0) {
    digitalWrite(bt, HIGH);
    digitalWrite(wifi, HIGH);
    digitalWrite(ntp, HIGH);
    digitalWrite(iot, HIGH);
    digitalWrite(buz, HIGH);
    analogWrite(buz, 2000);
    delay(200);
  } else if (adc == 1) {
    digitalWrite(bt, LOW);
    digitalWrite(wifi, HIGH);
    digitalWrite(ntp, HIGH);
    digitalWrite(iot, HIGH);
     analogWrite(buz, 2000);
  } else if (adc == 2) {
    digitalWrite(bt, LOW);
    digitalWrite(wifi, LOW);
    digitalWrite(ntp, HIGH);
    digitalWrite(iot, HIGH);
    analogWrite(buz, 2000);
  } else if (adc == 3) {
    digitalWrite(bt, LOW);
    digitalWrite(wifi, LOW);
    digitalWrite(ntp, LOW);
    digitalWrite(iot, HIGH);
     analogWrite(buz, 2000);
  } else if (adc == 4) {
    digitalWrite(bt, LOW);
    digitalWrite(wifi, LOW);
    digitalWrite(ntp, LOW);
    digitalWrite(iot, LOW);
     analogWrite(buz, 2000);
     analogWrite(buz, 2000);
    delay(150);
  }

  delay(200);
}