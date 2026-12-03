// C++ code
//
int ledRedcar = 13;
int ledRedper = 12;
int ledYel = 11;
int ledGrcar = 10;
int ledGrper = 9;
  
void setup(){
pinMode(ledRedcar,OUTPUT);
pinMode(ledRedper,OUTPUT);
pinMode(ledYel, OUTPUT);
pinMode(ledGrcar,OUTPUT);
pinMode(ledGrper, OUTPUT);
}

void loop(){
  unsigned long tempo = millis()%10000;
  
  if (tempo < 1000){
    digitalWrite(ledRedcar, HIGH);
    digitalWrite(ledGrper, LOW);
    digitalWrite(ledRedper,HIGH);
 	}
  
  else if (tempo < 4000){
    digitalWrite(ledRedcar,LOW);
    digitalWrite(ledGrcar,HIGH);
    }

  else if (tempo < 6000){
    digitalWrite(ledGrcar,LOW);
    digitalWrite(ledYel, HIGH);
  }

  else if (tempo < 7000){
    digitalWrite(ledYel,LOW);
    digitalWrite(ledRedcar,HIGH);
    digitalWrite(ledRedper,LOW);
    digitalWrite(ledGrper,HIGH);
  }
      //faz o led verde piscar nos ultimos segundos 
  else{
    digitalWrite(ledGrper, (tempo/300)%2);
  }
}
