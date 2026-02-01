  int buttonStatus = 0;
  int oldButtonStatus = 0;
  int ledState = 0;

void setup() {
  //runs once to set unchanging values or stuff that needs to start off in a certain way
  Serial.begin(115200);  

  #define led 32 //sets pin 7 to the name led
  #define button 14
  pinMode(led, OUTPUT); // sets the led pin to be digital output
  pinMode(button, INPUT_PULLDOWN);
}

void loop() {
  
  //main loop that runs forever as long as the board has power
  // digitalWrite(led, HIGH); //sets led pin to high, turning on the led
  // delay(500); //waits half a second
  // digitalWrite(led, LOW); //sets led pin to low, turning the led off
  // delay(500); //waits another 5 seconds

  buttonStatus = digitalRead(button);
  if(buttonStatus != oldButtonStatus){
    if(ledState%2==1){
      digitalWrite(led, HIGH);
    }
    else{
      digitalWrite(led, LOW);
    }
    ledState++;
    printf("LED State: %i\n", ledState);
    oldButtonStatus = buttonStatus;
  }
  



}
