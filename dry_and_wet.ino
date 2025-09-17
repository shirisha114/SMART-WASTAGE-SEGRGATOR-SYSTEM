#include <Servo.h>
Servo servo1;
const int trigPin =10;
const int echoPin =11;
const int soilsensorPin=A0;
long duration;
int distance=0;
int fsoil;
void setup() 

{
  Serial.write("Inside setup()");
  Serial.begin(9600);
  //Serial.print("Humidity");
  pinMode(trigPin,OUTPUT); 
  pinMode(echoPin, INPUT); 
  servo1.attach(8);
  Serial.print("Exiting setup()");
}
//followwing loop() willl 
void loop() 
{
  Serial.println("Entering Loop function");
  int soil=0;
  for(int i=0;i<2;i++)
  {
    Serial.println("    Inside for loop");
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);
    //delayMicroseconds(10);
     float duration = pulseIn(echoPin, HIGH);
     float distance= duration*0.034/2;
    Serial.print("    Duration :");
    Serial.println(duration);
    Serial.print("    Distance :");
    Serial.println(distance);
    delay(10);
  }
  distance=distance/2;
  Serial.println(distance);
  if (distance <15 && distance>1)
  {
    delay(1000);
    for(int i=0;i<3;i++)
    {
      soil= analogRead(soilsensorPin);
      soil= constrain(soil, 485, 1023);
      fsoil = (map(soil, 485, 1023, 100, 0))+fsoil;
      delay(75);
    }
    fsoil=fsoil/3;
    Serial.println(fsoil);
    Serial.print("%");
    if(fsoil>3)
    {
      delay(1000);
      Serial.print("WET ");
      servo1.write(180);
      delay(3000);
    } 
    else
    {
      delay(1000);
      Serial.print("dry ");
      servo1.write(0);
      delay(3000);
     }

    servo1.write(90);
   }
    
  distance=0;
  fsoil=0;
  delay(1000);
  Serial.println("Exiting loop function");
}
  
