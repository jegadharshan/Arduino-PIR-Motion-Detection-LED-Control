#define PIR 4
#define LED 8
void setup() {
  // put your setup code here, to run once:
  pinMode(PIR,INPUT);
  pinMode(LED,OUTPUT);
}

void loop() {
  // put your main cod  e here, to run repeatedly:
  int pir = digitalRead(PIR);
  if ( pir == HIGH){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }
  delay(1000);

}
