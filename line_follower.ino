// line follower - 3 IR sensors, L298N, 4 motors
int sLeft = A0;
int sMid = A1;
int sRight = A2;

int in1 = 6;
int in2 = 7;
int in3 = 8;
int in4 = 9;
int enA = 5;
int enB = 10;

int speed = 160;
int lastDir = 0; // -1 left, 1 right

void setup() {
    pinMode(sLeft, INPUT);
    pinMode(sMid, INPUT);
    pinMode(sRight, INPUT);
    pinMode(in1, OUTPUT);
    pinMode(in2, OUTPUT);
    pinMode(in3, OUTPUT);
    pinMode(in4, OUTPUT);
    pinMode(enA, OUTPUT);
    pinMode(enB, OUTPUT);
}

// sensor reads LOW on the black line
bool onLine(int pin) {
    return digitalRead(pin) == LOW;
}

void loop() {
    bool left = onLine(sLeft);
    bool mid = onLine(sMid);
    bool right = onLine(sRight);

    if (mid && !left && !right) {
    drive(speed, speed);
    } else if (left && !right) {
    lastDir = -1;
          drive(190, 60);
    } else if (right && !left) {
    lastDir = 1;
          drive(60, 190);
    } else if (left && right) {
    drive(speed, speed); // crossing, keep going
    } else {
    // line lost, turn back to where it was last seen
    if (lastDir == -1) spin(-1);
          else if (lastDir == 1) spin(1);
          else drive(0, 0);
    }
}

void drive(int rightSpeed, int leftSpeed) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
    analogWrite(enA, rightSpeed);
    analogWrite(enB, leftSpeed);
}

void spin(int dir) {
    if (dir == -1) {
    digitalWrite(in1, HIGH);
          digitalWrite(in2, LOW);
          digitalWrite(in3, LOW);
          digitalWrite(in4, HIGH);
    } else {
    digitalWrite(in1, LOW);
          digitalWrite(in2, HIGH);
          digitalWrite(in3, HIGH);
          digitalWrite(in4, LOW);
    }
    analogWrite(enA, 170);
    analogWrite(enB, 170);
}
