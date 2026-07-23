/*
  Blink

  Turns an LED on for one second, then off for one second, repeatedly.

  Most Arduinos have an on-board LED you can control. On the UNO, MEGA and ZERO
  it is attached to digital pin 13, on MKR1000 on pin 6. LED_BUILTIN is set to
  the correct LED pin independent of which board is used.
  If you want to know what pin the on-board LED is connected to on your Arduino
  model, check the Technical Specs of your board at:
  https://docs.arduino.cc/hardware/

  modified 8 May 2014
  by Scott Fitzgerald
  modified 2 Sep 2016
  by Arturo Guadalupi
  modified 8 Sep 2016
  by Colby Newman

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/basics/Blink/
*/

// the setup function runs once when you press reset or power the board
const int LED_PIN = 13; // Usando o LED nativo da placa ou um LED na porta 13

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600); // Inicializa a comunicação serial a 9600 bps
}

void loop() {
  // Verifica se chegou algum dado do Python via USB
  if (Serial.available() > 0) {
    char comando = Serial.read(); // Lê o caractere enviado
    
    if (comando == '1') {
      digitalWrite(LED_PIN, HIGH); // Liga o LED
    } 
    else if (comando == '0') {
      digitalWrite(LED_PIN, LOW);  // Desliga o LED
    }
  }
}
