int DELAY_TIME = 5000;
int DIGITAL_PIN_GREEN = 2;
int DIGITAL_PIN_YELLOW = 3;
int DIGITAL_PIN_RED = 4;
void setup() {
  // put your setup code here, to run once:
  pinMode(DIGITAL_PIN_GREEN, OUTPUT);
  pinMode(DIGITAL_PIN_YELLOW, OUTPUT);
  pinMode(DIGITAL_PIN_RED, OUTPUT);
  

}

void loop() {
  // put your main code here, to run repeatedly:

  //GREEN
  digitalWrite(DIGITAL_PIN_GREEN, HIGH);
  delay(DELAY_TIME);
  digitalWrite(DIGITAL_PIN_GREEN, LOW);

  //YELLOW
  digitalWrite(DIGITAL_PIN_YELLOW, HIGH);
  delay(1000);
  digitalWrite(DIGITAL_PIN_YELLOW, LOW);

  //RED
  digitalWrite(DIGITAL_PIN_RED, HIGH);
  delay(DELAY_TIME);
  digitalWrite(DIGITAL_PIN_RED, LOW);
  
  
}
