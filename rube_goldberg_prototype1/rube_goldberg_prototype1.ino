#include <Servo.h>

const int BUTTON_PIN = 2;
const int LED_PIN = 4;
const int BUZZER_PIN = 5;
const int SERVO_PIN = 9;

const int BARRIER_CLOSED = 0;
const int BARRIER_OPEN = 90;

Servo barrierServo;

bool triggered = false;

void setup() {

  pinMode(BUTTON_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  barrierServo.attach(SERVO_PIN);

  // Start with barrier closed
  barrierServo.write(BARRIER_CLOSED);

  digitalWrite(LED_PIN, LOW);
  noTone(BUZZER_PIN);

  Serial.begin(9600);

  Serial.println("Halloween Candy Trap Ready!");
}


void loop() {

  int buttonState = digitalRead(BUTTON_PIN);


  // Button represents hand detection
  if (buttonState == HIGH && triggered == false) {

    triggered = true;

    Serial.println("HAND DETECTED!");


    // LED ON
    digitalWrite(LED_PIN, HIGH);


    // BUZZER
    tone(BUZZER_PIN, 500);

    delay(300);

    noTone(BUZZER_PIN);


    // OPEN BARRIER
    Serial.println("Opening barrier...");

    barrierServo.write(BARRIER_OPEN);


    // Allow balls to roll
    delay(2000);


    // Turn LED off
    digitalWrite(LED_PIN, LOW);

    Serial.println("Balls released!");
  }
}