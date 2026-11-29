// Serial.readString()
// Serial.available()
const int redPin   = 9;   // Connect to Red leg through a 220Ω resistor
const int greenPin = 10;  // Connect to Green leg through a 220Ω resistor
const int bluePin  = 11;  // Connect to Blue leg through a 220Ω resistor

String setColor;
void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // put you seup code here, to run once:
  // Cyan = Red (0) + Green (255) + Blue (255)
  analogWrite(redPin, 0);
  analogWrite(greenPin, 255);
  analogWrite(bluePin, 255);

  setColor = Serial.readString();

  if (setColor == "red")
  {
    analogWrite(redPin, 255);
    analogWrite(greenPin, 0);
    analogWrite(bluePin, 0);
  }
  else if (setColor == "green")
  {
    analogWrite(redPin, 0);
    analogWrite(greenPin, 255);
    analogWrite(bluePin, 0);
  }
  if (setColor == "blue")
  {
    analogWrite(redPin, 0);
    analogWrite(greenPin, 0);
    analogWrite(bluePin, 255);
  }
  else
  {
    Serial.println("Color not recognizede");
  }
  // digitalWrite and digitalRead
  // analogWrite and analogRead
  // serial read and serial write
}