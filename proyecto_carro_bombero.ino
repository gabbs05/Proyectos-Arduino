#include <BluetoothSerial.h>

BluetoothSerial ESP_BT; //Variable de control del bluetooth

const int motor_1 = 16;  //Dirección: adelante
const int motor_2 = 17;  //Dirección: adelante
const int motor_3 = 32;  //Dirección: reversa
const int motor_4 = 33;  //Dirección: reversa
const int bomba = 27;
const int inf_1 = 34;
const int inf_2 = 35;
const int servo = 4;
const int echo = 36;
const int trig = 39;

void setup() 
{
  pinMode(inf_1, INPUT);
  pinMode(inf_2, INPUT);
  pinMode(motor_1, OUTPUT);
  pinMode(motor_2, OUTPUT);
  pinMode(motor_3, OUTPUT);
  pinMode(motor_4, OUTPUT);
  pinMode(bomba, OUTPUT);
  pinMode(servo, OUTPUT);
  Serial.begin(115200);

  if(!ESP_BT.begin("Maquina de Guerra"))
  {
    Serial.println("CONEXION FALLIDA");
    return;
  }
  else 
  {
    Serial.println("Bluetooth Listo");
  }
  Serial.println("--- SISTEMA INICIADO ---");
}

void bt_config()
{
  if(ESP_BT.available())
  {
    ESP_BT.println("Dispositivo conectado, esperando configuración");
    delay(1000);
  }
  while(ESP_BT.available()) ESP_BT.read();
}
void loop() 
{
  int valor1 = digitalRead(inf_1);
  int valor2 = digitalRead(inf_2);

  bt_config();

}