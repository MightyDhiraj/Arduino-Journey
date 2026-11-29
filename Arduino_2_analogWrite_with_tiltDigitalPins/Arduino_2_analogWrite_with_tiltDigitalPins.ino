int DELAY_TIME = 1000;
// how do we know the difference between digital and analog
int redPin_1 = A4;
// ~3, 5, 6, 9, 10, 11 (pwm)-These are special digital pin with pulse width modulation
int redPin_2 = 3;
void setup() {
  // put your setup code here, to run once:
  pinMode( redPin_1, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  //analog write
  analogWrite( redPin_1, 255);
  analogWrite( redPin_2, 255);
  delay(DELAY_TIME);
  analogWrite( redPin_1, 155);
  analogWrite( redPin_2, 155);
  delay(DELAY_TIME);
  analogWrite( redPin_1, 55);
  analogWrite( redPin_2, 55);
  delay(DELAY_TIME);
}

/* Note: exclusive analog pins (eg: A1, A2, A3, ...) are not 
variying pulse width with analogWrite. */
