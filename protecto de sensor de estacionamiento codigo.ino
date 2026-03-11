 int trigPin = 5;
 int echoPin = 6;
 int buzzerPin = 3;
 int redPin = 11;
 int greenPin = 10;
 int bluePin = 9;

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
 Serial.println(distance);

  if (distance <= 30 && distance > 20 ) {
    setColor(0, 255, 0);
    tone(buzzerPin, 1000);
    delay(100);
    noTone(buzzerPin);
    setColor(0, 0, 0);
    delay(200);
  }
  else if (distance <= 20 && distance > 10) {
    setColor(255, 100, 0);
    tone(buzzerPin, 1500);
    delay(50);
    noTone(buzzerPin);
    setColor(0, 0, 0);
    delay(100);
  }
  else if (distance <= 10 && distance >= 2) {
    setColor(255, 0, 0);
    tone(buzzerPin, 2500);
  }
  else {
    noTone(buzzerPin);
    setColor(0, 0, 0);
  }

  delay(50);
}

void setColor(int r, int g, int b) {
  analogWrite(redPin, r);
  analogWrite(greenPin, g);
  analogWrite(bluePin, b);
}