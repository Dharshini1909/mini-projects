#define BLYNK_TEMPLATE_ID "TMPL3wKmwcWJ7"
#define BLYNK_TEMPLATE_NAME "Smart Agriculture with weather iot"
#define BLYNK_AUTH_TOKEN "OopMhuCn-l_BmCeJLWcRYxh0OaCM-Uyu"
#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "DHT.h"
#define DHTPIN 19
#define Rain 34
#define Water 35
#define Soil 33
#define Motor1 16
#define Motor2 17
//#define Buzzer 15 

LiquidCrystal_I2C lcd(0x27, 16, 2);


DHT dht(DHTPIN, DHT11);

int t,h,r,w,s;


char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "iotdata";
char pass[] = "12345678";

void setup()
{
  Serial.begin(9600);
  pinMode(Motor1,OUTPUT);
  pinMode(Motor2,OUTPUT);
 // pinMode(Buzzer,OUTPUT);
  digitalWrite(Motor1,HIGH);
  digitalWrite(Motor2,HIGH);
 // digitalWrite(Buzzer,LOW);
  dht.begin();   
  lcd.begin();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Smart Agri");
  delay(5000);
  lcd.clear();
  Blynk.begin(auth, ssid, pass);

}

void loop()
{
  
  t = dht.readTemperature();
  h = dht.readHumidity();
  r=analogRead(Rain);
  w=analogRead(Water);
  s=analogRead(Soil);
  Serial.print("Temp:"); Serial.print(t); Serial.println("C");
  Serial.print("Humid:"); Serial.print(h);Serial.println("%");
  Serial.print("Rain:"); Serial.println(r); 
  Serial.print("Water:"); Serial.println(w);
  Serial.print("Soli:"); Serial.println(s);
  delay(500);
  lcd.setCursor(0,0);
  lcd.print("T:");
  lcd.setCursor(2,0);
  lcd.print(t);
  lcd.setCursor(5,0);
  lcd.print("H:");
  lcd.print(h);
  lcd.setCursor(10,0);
  lcd.print("R:");
  lcd.print(r);
  lcd.setCursor(0,1);
  lcd.print("W:");
  lcd.print(w);
  lcd.print("   ");
  lcd.setCursor(7,1);
  lcd.print("S:");
  lcd.print(s);
  lcd.print("    ");
  Blynk.virtualWrite(V0, t);
  Blynk.virtualWrite(V1, h);
  Blynk.virtualWrite(V2, r);
  Blynk.virtualWrite(V3, w);
  Blynk.virtualWrite(V4, s);
  
  if (r<3000)
  {
   Blynk.virtualWrite(V7,1);
   Blynk.virtualWrite(V5, "Rain Alert");
  }
  else 
  {
    Blynk.virtualWrite(V7,0);
    Blynk.virtualWrite(V5, "           ");
  }
  if (s<2000)
  {
    digitalWrite(Motor1,HIGH);
    Blynk.virtualWrite(V6, "Motor Off");
  }
 else 
 {
   digitalWrite(Motor1,LOW);
   Blynk.virtualWrite(V6, "Motor On");
 }
 if (w>2000)
  {
    digitalWrite(Motor2,LOW);
  }
 else 
 {
   digitalWrite(Motor2,HIGH);
 }
}