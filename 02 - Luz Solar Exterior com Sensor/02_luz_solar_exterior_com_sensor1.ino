int ledpin = 13;
int pirpin = 2;
int solarpin = A0;

void setup(){
pinMode(ledpin,OUTPUT);
pinMode(pirpin,INPUT);
}

void loop(){
int movimento = digitalRead(pirpin);
int luz = analogRead(solarpin);
  
if (movimento == 1 && luz <= 900){
digitalWrite(ledpin,HIGH);
delay(3000);
}
else{
digitalWrite(ledpin,LOW);
}
}