#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 // OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels
#define SOUND_SPEED 0.034
#define CM_TO_INCH 0.393701
const int trigPin = 2;
const int echoPin = 15;
long duration;
float distanceCm;
float distanceInch;

int textSize = 1;

// Declaration for an SSD1306 display connected to I2C (SDA, SCL pins)
// The pins for I2C are defined by the Wire-library. 
// On an arduino MEGA 2560: 20(SDA), 21(SCL)
#define OLED_RESET     -1 // Reset pin # (or -1 if sharing Arduino reset pin)
#define SCREEN_ADDRESS 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Serial.begin(9600);

  delay(100);
  display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS);
  display.clearDisplay();
  // // display.drawPixel(70, 60, WHITE);
  // // display.drawChar(100,40,'A', WHITE,1,2);
  // display.setCursor(0, 0);
  // display.println("Hello World");

  // display.write("hello world");
  // display.drawChar(100,40,'B', WHITE,1,2);
  // display.display();

  // display.setTextSize(1);
  // display.setTextColor(WHITE);
  // display.setCursor(0, 0);
  // Display static text
  // display.println("Scrolling Hello");
  // display.display(); 
  // delay(100);


  // Serial.print("Hello\n");
  // Serial.print("Hello world\n");

  //Onto distance sensor
  pinMode(trigPin, OUTPUT); // Sets the trigPin as an Output
  pinMode(echoPin, INPUT); // Sets the echoPin as an Input


}

void loop() {
  // Clears the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  // Sets the trigPin on HIGH state for 10 micro seconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distanceCm = duration * SOUND_SPEED/2;
  distanceInch = distanceCm * CM_TO_INCH;

  //display the top text
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.printf("Distance (cm):\n");


  //display the distnace. Chaning in font size the further away you go

  if(distanceCm < 50){
    textSize = (distanceCm/10) +1;
    display.setTextSize(textSize);
    display.setCursor(0, 10); //just below top text
    display.printf("%2.2f", distanceCm);  
  }
  else{
    display.setCursor(0, 10);
    display.printf("To Far for Accuracy");
    delay(200);
  }

  display.display();
  delayMicroseconds(75);



}
