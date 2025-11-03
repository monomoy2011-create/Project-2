//written by MONOMOY DHAR 
int beep = 0;
void setup () {

pinMode (13, INPUT);
pinMode (12, INPUT);
pinMode (11, OUTPUT);
pinMode (10, OUTPUT);
pinMode (9, INPUT);
pinMode (8,OUTPUT);
pinMode (7,INPUT_PULLUP);

attachInterrupt(digitalPinToInterrupt(7),move180,FALLING);

}

void loop () {

int okButton_state =digitalRead(7);
int leftir =digitalRead(13);
int rightir =digitalRead(12);
int obstacleir =digitalRead(9);
if (obstacleir== LOW) {
digitalWrite (11,LOW);
digitalWrite (10,LOW);
digitalWrite (8,HIGH);
}
else if (leftir== HIGH) {
digitalWrite (11,LOW);
}
else if (rightir== HIGH) {
digitalWrite (10,LOW);
}
else if (leftir== HIGH&&rightir== HIGH){
digitalWrite(11,LOW);
digitalWrite(10,LOW);
if (beep==0) {
digitalWrite (8,HIGH);
delay (200);
digitalWrite (8,LOW);
beep = beep + 1;
}

}

}


void move180 () {
digitalWrite(11,HIGH);
digitalWrite(10,LOW); 
delay(2000);
beep=0;
}