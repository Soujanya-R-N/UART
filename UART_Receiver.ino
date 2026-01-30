// Receiver for ESP32-S3
// RX = GPIO 7, TX = GPIO 8

HardwareSerial mySerial(1);  // Use UART1

String incomingData = "";

void setup() {
  Serial.begin(115200);
  mySerial.begin(9600, SERIAL_8N1, 7, 8);  // RX=7, TX=8

  Serial.println("Receiver Ready");
}

void loop() {
  if (mySerial.available()) {
    incomingData = mySerial.readString();
    Serial.print("Received: ");
    Serial.println(incomingData);
  }
}
