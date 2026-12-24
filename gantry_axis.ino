const int DIR_PIN = 2;
const int STEP_PIN = 3;
const float STEPS_PER_MM = 25;
const float MAX_MM = 100;
const int LIMIT_PIN = 4;

long positionSteps = 0;

void stepOnce(bool away) {
  digitalWrite(DIR_PIN, away);
  digitalWrite(STEP_PIN, HIGH);
  delayMicroseconds(800);
  digitalWrite(STEP_PIN, LOW);
  delayMicroseconds(800);
  if (away) {
    positionSteps = positionSteps + 1;
  } else {
    positionSteps = positionSteps - 1;
  }
}

void moveTo(float mm) {
  long target = mm * STEPS_PER_MM;
  while (positionSteps != target) {
    stepOnce(target > positionSteps);
  }
  Serial.print("Now at mm: ");
  Serial.println(positionSteps / STEPS_PER_MM);
}

void home() {
  Serial.println("Homing. Press the red button.");
  while (digitalRead(LIMIT_PIN) == HIGH) {
    stepOnce(false);
  }
  positionSteps = 0;
  Serial.println("Homed. Type a position in mm.");
}

void setup() {
  Serial.begin(9600);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(STEP_PIN, OUTPUT);
  pinMode(LIMIT_PIN, INPUT_PULLUP);
  home();
}

void loop() {
  if (Serial.available() > 0) {
    float mm = Serial.readStringUntil('\n').toFloat();
    if (mm < 0 || mm > MAX_MM) {
      Serial.println("Refused: outside 0 to 100 mm");
    } else {
      moveTo(mm);
    }
  }
}