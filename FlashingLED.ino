void setup() {
  //runs once to set unchanging values or stuff that needs to start off in a certain way
  #define led 7 //sets pin 7 to the name led
  pinMode(led, OUTPUT); // sets the led pin to be digital output

}

void loop() {
  //main loop that runs forever as long as the board has power
  digitalWrite(led, HIGH); //sets led pin to high, turning on the led
  delay(500); //waits half a second
  digitalWrite(led, LOW); //sets led pin to low, turning the led off
  delay(500); //waits another 5 seconds
}
