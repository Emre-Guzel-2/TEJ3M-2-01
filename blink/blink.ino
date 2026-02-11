
//Emre Guzel
//turn on he light 
// Feb 11 2026


void setup() {
  // Initilize digital pain
  pinMode(LED_BUILTIN , OUTPUT);

}


void loop() {
  // put your main code here, to run repeatedly:
  //Setting the light
  digitalWrite(LED_BUILTIN ,HIGH);
  delay(1000);
  digitalWrite(LED_BUILTIN ,LOW);
  delay(1000);



}
