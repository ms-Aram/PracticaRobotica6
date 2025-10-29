#include<SoftwareSerial.h>
SoftwareSerial BT(10,11);
const int verde = 2;
const int rojo = 3;
const int azul = 4;
const int amarillo = 5;
int numRco = 0;

//prototipos
int recibirBt(void);
void verdeLed(void);
void rojoLed(void);
void azulLed(void);
void amarilloLed(void);

void setup() {
  Serial.begin(9600);
  BT.begin(9600);
  pinMode(verde,OUTPUT);
  pinMode(rojo,OUTPUT);
  pinMode(azul,OUTPUT);
  pinMode(amarillo,OUTPUT);
  

}

void loop() {
  BT.println("Introduce un numero entre 1 y 4");
  numRco = recibirBt();
  switch (numRco){
    case 1:
      verdeLed();
      break;
    case 2:
      rojoLed();
      break;
    case 3:
      azulLed();
      break;
    case 4:
      amarilloLed();
      break;
    default:
      BT.write("Introduce un numero valido");
      break;
  }



}

int recibirBt() {
  String input = "";  

  while (true) {
    if (BT.available()) {
      char c = BT.read();
      if (c == '\n' || c == '\r') {
        if (input.length() > 0) {
          return input.toInt();  
        }
      }
    }
  }
}
void verdeLed(){
  Serial.write("Led verde encendido!");
  digitalWrite(verde,HIGH);
  digitalWrite(rojo,LOW);
  digitalWrite(azul,LOW);
  digitalWrite(amarillo,LOW);
}
void rojoLed(){
  Serial.write("Led rojo encendido!");
  digitalWrite(rojo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(azul,LOW);
  digitalWrite(amarillo,LOW);
}
void azulLed(){
  Serial.write("Led azul encendido!");
  digitalWrite(azul,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(rojo,LOW);
  digitalWrite(amarillo,LOW);
}
void amarilloLed(){
  Serial.write("Led amarillo encendido!");
  digitalWrite(amarillo,HIGH);
  digitalWrite(verde,LOW);
  digitalWrite(rojo,LOW);
  digitalWrite(azul,LOW);
}
