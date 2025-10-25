/*
 * Arduino UNO R4 WiFi - MQTT LED Control
 *
 * This sketch demonstrates basic LED control that can be extended
 * with MQTT functionality.
 *
 * Hardware Setup:
 * - LED 1 (Status/Green): Pin D9 → 470Ω resistor → LED → GND
 * - LED 2 (Error/Red): Pin D10 → 470Ω resistor → LED → GND
 * - LED 3 (Activity/Blue): Pin D11 → 470Ω resistor → LED → GND
 *
 * See LED_WIRING_GUIDE.md for detailed wiring instructions
 */

// Pin definitions - Modify these if you use different pins
const int STATUS_LED_PIN = 9;   // Green LED for connection status
const int ERROR_LED_PIN = 10;   // Red LED for errors
const int ACTIVITY_LED_PIN = 11; // Blue LED for activity indicator

// LED state variables
bool statusLedState = false;
bool errorLedState = false;
bool activityLedState = false;

void setup() {
  // Initialize serial communication
  Serial.begin(115200);
  while (!Serial) {
    ; // Wait for serial port to connect (needed for native USB)
  }

  Serial.println("Arduino UNO R4 WiFi - LED Control");
  Serial.println("==================================");

  // Configure LED pins as outputs
  pinMode(STATUS_LED_PIN, OUTPUT);
  pinMode(ERROR_LED_PIN, OUTPUT);
  pinMode(ACTIVITY_LED_PIN, OUTPUT);

  // Start with all LEDs off
  digitalWrite(STATUS_LED_PIN, LOW);
  digitalWrite(ERROR_LED_PIN, LOW);
  digitalWrite(ACTIVITY_LED_PIN, LOW);

  Serial.println("LED pins initialized:");
  Serial.print("  Status LED (Green): Pin ");
  Serial.println(STATUS_LED_PIN);
  Serial.print("  Error LED (Red): Pin ");
  Serial.println(ERROR_LED_PIN);
  Serial.print("  Activity LED (Blue): Pin ");
  Serial.println(ACTIVITY_LED_PIN);
  Serial.println();

  // Test sequence - blink each LED
  Serial.println("Running LED test sequence...");
  testLeds();
  Serial.println("Test complete!");
  Serial.println();
}

void loop() {
  // Example: Blink status LED every 1 second
  statusLedState = !statusLedState;
  digitalWrite(STATUS_LED_PIN, statusLedState ? HIGH : LOW);

  // This is where you would add MQTT message handling
  // For now, we'll just demonstrate basic LED control

  delay(1000);
}

// Function to test all LEDs
void testLeds() {
  // Test each LED individually
  Serial.println("Testing Status LED (Green)...");
  digitalWrite(STATUS_LED_PIN, HIGH);
  delay(500);
  digitalWrite(STATUS_LED_PIN, LOW);
  delay(500);

  Serial.println("Testing Error LED (Red)...");
  digitalWrite(ERROR_LED_PIN, HIGH);
  delay(500);
  digitalWrite(ERROR_LED_PIN, LOW);
  delay(500);

  Serial.println("Testing Activity LED (Blue)...");
  digitalWrite(ACTIVITY_LED_PIN, HIGH);
  delay(500);
  digitalWrite(ACTIVITY_LED_PIN, LOW);
  delay(500);

  // Test all LEDs together
  Serial.println("Testing all LEDs together...");
  digitalWrite(STATUS_LED_PIN, HIGH);
  digitalWrite(ERROR_LED_PIN, HIGH);
  digitalWrite(ACTIVITY_LED_PIN, HIGH);
  delay(1000);
  digitalWrite(STATUS_LED_PIN, LOW);
  digitalWrite(ERROR_LED_PIN, LOW);
  digitalWrite(ACTIVITY_LED_PIN, LOW);
  delay(500);
}

// Helper functions for LED control

void setStatusLed(bool state) {
  digitalWrite(STATUS_LED_PIN, state ? HIGH : LOW);
  statusLedState = state;
}

void setErrorLed(bool state) {
  digitalWrite(ERROR_LED_PIN, state ? HIGH : LOW);
  errorLedState = state;
}

void setActivityLed(bool state) {
  digitalWrite(ACTIVITY_LED_PIN, state ? HIGH : LOW);
  activityLedState = state;
}

void toggleStatusLed() {
  statusLedState = !statusLedState;
  digitalWrite(STATUS_LED_PIN, statusLedState ? HIGH : LOW);
}

void toggleErrorLed() {
  errorLedState = !errorLedState;
  digitalWrite(ERROR_LED_PIN, errorLedState ? HIGH : LOW);
}

void toggleActivityLed() {
  activityLedState = !activityLedState;
  digitalWrite(ACTIVITY_LED_PIN, activityLedState ? HIGH : LOW);
}

// PWM example function for brightness control (if needed)
void setLedBrightness(int pin, int brightness) {
  // brightness: 0-255 (0 = off, 255 = full brightness)
  // Only works on PWM capable pins: D2, D3, D5, D6, D9, D10, D11
  analogWrite(pin, brightness);
}
