int readpin=A2;
int readval;
float V2;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(13,OUTPUT);
  pinMode(A2,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  readval=analogRead(readpin);
  V2=(5./1023.)*readval;
  Serial.println(V2);
}
