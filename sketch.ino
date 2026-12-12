int triger = 2;
int echo = 4;

void setup(){
  pinMode(triger, OUTPUT);
  pinMode(echo, INPUT);
  Serial.begin(115200);
}

void loop(){
  digitalWrite(triger, LOW);
  delayMicroseconds(2);
  digitalWrite(triger, HIGH);
  delayMicroseconds(10);
  digitalWrite(triger, LOW);

  int time = pulseIn(echo,HIGH,30000);

  float distance = time * 0.0343/2; 

  if(distance > 0){
    Serial.println(distance);
    delay(1000);
  }else{
    Serial.println("echo reading Not received");
    delay(1000);
  }




}