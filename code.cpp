#include "BluetoothSerial.h"


BluetoothSerial SerialBT;


int C1 = 18;
int A1 = 19;
int C2 = 21;
int A2 = 22;
String SBT;


void setup() {
 Serial.begin(115200);
 SerialBT.begin("ESP32_Car"); 
 pinMode(18, OUTPUT);
 pinMode(19, OUTPUT);
 pinMode(21, OUTPUT);
 pinMode(22, OUTPUT);
}


void loop() {
 if (Serial.available()) {
   SerialBT.write(Serial.read());
 }
 if (SerialBT.available()) {
   Serial.write(SerialBT.read());
 }
 delay(5);
 SBT = SerialBT.readString();
 Serial.println(SBT);


 if (SBT == "f")
 {
    digitalWrite(C1, HIGH);
    digitalWrite(A1, LOW);
    digitalWrite(C2, HIGH);
    digitalWrite(A2, LOW);
 }
 else if (SBT == "b")
 {
    digitalWrite(C1, LOW);
    digitalWrite(A1, HIGH);
    digitalWrite(C2, LOW);
    digitalWrite(A2, HIGH);
 }
 else if (SBT == "l")
 {
    digitalWrite(C1, LOW);
    digitalWrite(A1, HIGH);
    digitalWrite(C2, HIGH);
    digitalWrite(A2, LOW);
    delay(200);
    digitalWrite(C1, LOW);
    digitalWrite(A1, LOW);
    digitalWrite(C2, LOW);
    digitalWrite(A2, LOW); 
 }
 else if (SBT == "r")
 {
    digitalWrite(C1, HIGH);
    digitalWrite(A1, LOW);
    digitalWrite(C2, LOW);
    digitalWrite(A2, HIGH);
    delay(200);
    digitalWrite(C1, LOW);
    digitalWrite(A1, LOW);
    digitalWrite(C2, LOW);
    digitalWrite(A2, LOW); 
 }
 
 else
 {
    digitalWrite(C1, LOW);
    digitalWrite(A1, LOW);
    digitalWrite(C2, LOW);
    digitalWrite(A2, LOW); 
 }
}
