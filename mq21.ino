
#define MQ2_PIN 34
#define BUZZER_PIN 25

// Set gas detection thresholds
const int SAFE_LIMIT = 1200;
const int ALERT_LIMIT = 2500;

int gasValue = 0;

void setup() {
  Serial.begin(115200);

  pinMode(MQ2_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);

  analogReadResolution(12);

  Serial.println("ESP32 GAS DETECTION SYSTEM");
  Serial.println("--------------------------");
  Serial.println("System Started!");
}

void loop() {

  // Read gas sensor
  gasValue = analogRead(MQ2_PIN);

  Serial.print("Gas Sensor Value: ");
  Serial.print(gasValue);

  // SAFE condition
  if (gasValue < SAFE_LIMIT) {

    Serial.println(" | SAFE");

    noTone(BUZZER_PIN);
  }

  // WARNING condition
  else if (gasValue < ALERT_LIMIT) {

    Serial.println(" | WARNING - Gas Increasing!");

    noTone(BUZZER_PIN);
  }

  // ALERT condition
  else {

    Serial.println(" | ALERT - GAS DETECTED!");

    tone(BUZZER_PIN, 2000);
  }

  delay(500);
}
