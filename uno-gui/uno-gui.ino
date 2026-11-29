// Arduino Uno: gửi ký tự 'A' qua UART mềm mỗi giây
#include <SoftwareSerial.h>
SoftwareSerial mySerial(10, 11); // RX=D10, TX=D11

void setup() {
  Serial.begin(9600);
  mySerial.begin(9600);
}
void loop() {
  mySerial.write('A');
  delay(1000);
}
