// UART communication on custom pins for ESP32-S3
// TX = GPIO 8, RX = GPIO 7

HardwareSerial mySerial(1);  // Use UART1

void setup() {
  Serial.begin(115200);   // Debug Serial Monitor
  mySerial.begin(9600, SERIAL_8N1, 7, 8);  // RX=7, TX=8

  Serial.println("Transmitter Ready");
}

void loop() {
  mySerial.println("Hello World ");
  Serial.println("Sent: Hello World from ESP32-S3");
  delay(1000);
}
