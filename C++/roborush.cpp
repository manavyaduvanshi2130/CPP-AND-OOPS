/* RC CAR PRO-RACING CODE 
   Target: High Speed, Grip, and Instant Braking
*/

// L298N Motor Pins
#define IN1 5
#define IN2 6
#define IN3 9
#define IN4 10
#define ENA 3  // PWM for Speed
#define ENB 11 // PWM for Speed

// Boost System Pin
#define BOOST 8 

// Speed Settings (0-255)
int speedNormal = 160; 
int speedBoost = 255;  
int currentSpeed = 160;

char command;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(BOOST, OUTPUT);

  digitalWrite(BOOST, LOW); // Start with Boost Off
  Serial.begin(9600);       // Bluetooth speed
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();

    switch (command) {
      case 'F': forward(); break;
      case 'B': backward(); break;
      case 'L': left(); break;
      case 'R': right(); break;
      case 'S': instantBrake(); break; // Innovative Instant Stop
      case 'T': turn360(); break;      // Sharp rotation
      case 'U': boostOn(); break;      // Speed Up
      case 'D': boostOff(); break;     // Speed Down
    }
  }
}

// --- Movement Functions ---
void forward() {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  applySpeed();
}

void backward() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  applySpeed();
}

void left() {
  // Sharp Left (Zero Radius)
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  applySpeed();
}

void right() {
  // Sharp Right (Zero Radius)
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  applySpeed();
}

void turn360() {
  right(); // Start rotating
  delay(800); // Adjust this for a perfect circle
  instantBrake();
}

void instantBrake() {
  // 1. Reverse Pulse for 50ms to kill momentum
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  delay(50); 
  
  // 2. Full Stop
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
}

void applySpeed() {
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

void boostOn() {
  digitalWrite(BOOST, HIGH);
  currentSpeed = speedBoost;
  if (command != 'S') applySpeed();
}

void boostOff() {
  digitalWrite(BOOST, LOW);
  currentSpeed = speedNormal;
  if (command != 'S') applySpeed();
}