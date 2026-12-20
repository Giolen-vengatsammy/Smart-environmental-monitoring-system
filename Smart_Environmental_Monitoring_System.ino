#include <math.h>

// ================================
// PIN ASSIGNMENTS
// ================================

#define LDR_PIN A0
#define THERMISTOR_PIN A1

#define GREEN_LED 4
#define YELLOW_LED 5
#define RED_LED 6
#define BUZZER_PIN 8

// ================================
// THERMISTOR CONSTANTS
// ================================

const float SERIES_RESISTOR = 10000.0;
const float NOMINAL_RESISTANCE = 10000.0;
const float NOMINAL_TEMPERATURE = 25.0;
const float BETA = 3950.0;

// ================================
// ENVIRONMENTAL THRESHOLDS
// ================================

const float TEMP_WARNING = 35.0;
const float TEMP_CRITICAL = 38.0;

const int LIGHT_LOW = 650;
const int LIGHT_HIGH = 900;
const int LIGHT_CRITICAL = 950;

// ================================
// SETUP
// ================================

void setup() {

  Serial.begin(9600);

  pinMode(LDR_PIN, INPUT);
  pinMode(THERMISTOR_PIN, INPUT);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);
  noTone(BUZZER_PIN);

  Serial.println("Environmental Monitoring System");
  delay(1000);
}

// ================================
// TEMPERATURE CALCULATION
// ================================

float readTemperature() {

  int rawValue = analogRead(THERMISTOR_PIN);

  // Prevent invalid calculations
  if (rawValue <= 0 || rawValue >= 1023) {
    return NAN;
  }

  // Calculate thermistor resistance
  float resistance = SERIES_RESISTOR *
                     (1023.0 / rawValue - 1.0);

  // Calculate temperature using Beta equation
  float temperature;

  temperature = resistance / NOMINAL_RESISTANCE;
  temperature = log(temperature);
  temperature /= BETA;
  temperature += 1.0 /
                 (NOMINAL_TEMPERATURE + 273.15);

  temperature = 1.0 / temperature;
  temperature -= 273.15;

  return temperature;
}

// ================================
// MAIN LOOP
// ================================

void loop() {

  // Read sensors
  int lightRaw = analogRead(LDR_PIN);

  float lightPercent =
    (lightRaw / 1023.0) * 100.0;

  float temperature = readTemperature();

  String status;

  // Reset all outputs
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);
  noTone(BUZZER_PIN);

  // SENSOR ERROR
  if (isnan(temperature)) {

    status = "SENSOR ERROR";

    digitalWrite(YELLOW_LED, HIGH);
  }

  // CRITICAL CONDITION
  else if (temperature >= TEMP_CRITICAL ||
           lightRaw >= LIGHT_CRITICAL) {

    status = "CRITICAL";

    digitalWrite(RED_LED, HIGH);
    tone(BUZZER_PIN, 1000);
  }

  // WARNING CONDITION
  else if (temperature >= TEMP_WARNING ||
           lightRaw < LIGHT_LOW ||
           lightRaw > LIGHT_HIGH) {

    status = "WARNING";

    digitalWrite(YELLOW_LED, HIGH);
  }

  // NORMAL CONDITION
  else {

    status = "NORMAL";

    digitalWrite(GREEN_LED, HIGH);
  }

  // Display results in Serial Monitor
  Serial.print("Temperature: ");
  Serial.print(temperature, 2);
  Serial.print(" C");

  Serial.print(" | Light Raw: ");
  Serial.print(lightRaw);

  Serial.print(" | Light Level: ");
  Serial.print(lightPercent, 2);
  Serial.print(" %");

  Serial.print(" | Status: ");
  Serial.println(status);

  delay(1000);
}