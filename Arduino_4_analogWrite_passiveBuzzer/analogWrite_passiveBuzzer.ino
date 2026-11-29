int passiveBuzz = 9;

void setup() {
  // put your setup code here, to run once:
   pinMode(passiveBuzz, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(passiveBuzz, 55);
  delay(50);
  analogWrite(passiveBuzz, 0);
  delay(50);
}
