const int oneRed= 13;
const int oneYellow= 12;
const int oneGreen= 11;
const int twoRed= 10;
const int twoYellow= 9;
const int twoGreen= 7;
const int threeRed= 6;
const int threeYellow= 5;
const int threeGreen= 4;
const int fourRed= 2;
const int fourYellow= 1;
const int fourGreen= 0;


void setup() {
  // put your setup code here, to run once:
  pinMode(oneRed,OUTPUT);
  pinMode(oneYellow,OUTPUT);
  pinMode(oneGreen,OUTPUT);
   pinMode(twoRed,OUTPUT);
  pinMode(twoYellow,OUTPUT);
  pinMode(twoGreen,OUTPUT);
   pinMode(threeRed,OUTPUT);
  pinMode(threeYellow,OUTPUT);
  pinMode(threeGreen,OUTPUT);
   pinMode(fourRed,OUTPUT);
  pinMode(fourYellow,OUTPUT);
  pinMode(fourGreen,OUTPUT);

  

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(oneRed,HIGH);
  digitalWrite(twoRed,HIGH);
  digitalWrite(threeRed,HIGH);
  digitalWrite(fourGreen,HIGH);
  delay(1000);

  digitalWrite(oneRed,LOW);
  
  digitalWrite(fourGreen,LOW);
  delay(500);
  digitalWrite(fourYellow,HIGH);
   digitalWrite(oneYellow,HIGH);

 delay(500);
    digitalWrite(oneYellow,LOW);
 digitalWrite(fourYellow,LOW);
 delay(500);
  

 digitalWrite(oneGreen,HIGH);
  digitalWrite(twoRed,HIGH);
  digitalWrite(threeRed,HIGH);
  digitalWrite(fourRed,HIGH);
  delay(1000);

digitalWrite(oneGreen,LOW);
  digitalWrite(twoRed,LOW);
  
  delay(500);

digitalWrite(oneYellow,HIGH);
 digitalWrite(twoYellow,HIGH);

 delay(500);
 digitalWrite(oneYellow,LOW);
 digitalWrite(twoYellow,LOW);

 delay(500);

 digitalWrite(oneRed,HIGH);
  digitalWrite(twoGreen,HIGH);
  digitalWrite(threeRed,HIGH);
  digitalWrite(fourRed,HIGH);
  delay(1000);
 
  digitalWrite(twoGreen,LOW);
  digitalWrite(threeRed,LOW);
 
  delay(500);
   
 digitalWrite(threeYellow,HIGH);
 digitalWrite(twoYellow,HIGH);
 delay(500);
 digitalWrite(twoYellow,LOW);
 digitalWrite(threeYellow,LOW);

 delay(500);
   
   digitalWrite(oneRed,HIGH);
  digitalWrite(twoRed,HIGH);
  digitalWrite(threeGreen,HIGH);
  digitalWrite(fourRed,HIGH);
  delay(1000);
  
  digitalWrite(threeGreen,LOW);PROTE
  digitalWrite(fourRed,LOW);
  delay(500);
   digitalWrite(threeYellow,HIGH);
 digitalWrite(fourYellow,HIGH);
 delay(500);
      

 digitalWrite(threeYellow,LOW);
 digitalWrite(fourYellow,LOW);
 delay(500);

 

}
