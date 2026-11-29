// ESP32: nhận dữ liệu từ Uno qua Serial2, in ra Serial Monitor
void setup() {
  Serial.begin(115200);
  Serial2.begin(9600, SERIAL_8N1, 16, 17); // RX2=GPIO16, TX2=GPIO17
}
void loop() {
  if (Serial2.available()) {
    char c = Serial2.read();
    Serial.print(c);
  }
}
