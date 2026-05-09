#include <Servo.h>

Servo s;

// ---------------- MOTOR PINS ----------------
int in1 = 11;
int in2 = 12;
int enA = 5;

int in3 = 8;
int in4 = 10;
int enB = 6;

// ---------------- ULTRASONIC ----------------
int trig = 3;
int echo = 4;

// ---------------- SERVO ----------------
int servoPin = 13;

// ---------------- DISTANCE ----------------
int distance_straight, distance_left, distance_right;

// ---------------- MOTOR FUNCTIONS ----------------

void forward(){
  analogWrite(enA, 180);
  analogWrite(enB, 180);

  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  // reversed right motor
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void backward(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}

void left(){
  // left motor backward
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  // right motor forward
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}

void right(){
  // left motor forward
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  // right motor backward
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void stopCar(){
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);

  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}

// ---------------- DISTANCE FUNCTION ----------------

float getDistance(){
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long duration = pulseIn(echo, HIGH, 30000); // timeout

  if(duration == 0){
    return 100; // no obstacle → assume far
  }

  return (0.034 * duration) / 2;
}

// ---------------- SETUP ----------------

void setup() {

  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);

  s.attach(servoPin);
  s.write(90); // ✅ CENTER POSITION

  Serial.begin(9600);

  analogWrite(enA, 180);
  analogWrite(enB, 180);
}

// ---------------- MAIN LOOP ----------------

void loop() {

  distance_straight = getDistance();
  Serial.println(distance_straight);

  // ✅ MOVE FORWARD CONTINUOUSLY
  if(distance_straight > 30){
    forward();
    delay(50);
  }
  else{
    // ❗ OBSTACLE DETECTED
    stopCar();
    delay(300);

    // 🔍 CHECK LEFT
    s.write(30);
    delay(400);
    distance_left = getDistance();

    // 🔍 CHECK RIGHT
    s.write(150);
    delay(400);
    distance_right = getDistance();

    // RESET SERVO
    s.write(90);
    delay(200);

    // -------- DECISION --------

    // ❌ BOTH BLOCKED → GO BACK
    if(distance_left < 25 && distance_right < 25){
      backward();
      delay(600);
    }

    // ✅ GO WHERE MORE SPACE
    else if(distance_left > distance_right){
      left();
      delay(500);
    }
    else{
      right();
      delay(500);
    }

    // STOP BEFORE NEXT LOOP
    stopCar();
    delay(200);
  }
}
