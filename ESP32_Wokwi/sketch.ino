

const float wheelDiameter = 0.3;
const float trackWidth = 0.5;

const int motorPins[6] = {
  13, 14, 16, 17, 18, 19
};

float v = 1.0;
float w = 0.5;

void setup() {
  Serial.begin(115200);

  float leftVelocity = v - (w * trackWidth / 2);
  float rightVelocity = v + (w * trackWidth / 2);

  float leftRPM = (leftVelocity * 60) /
                  (3.14159 * wheelDiameter);

  float rightRPM = (rightVelocity * 60) /
                   (3.14159 * wheelDiameter);

  Serial.println("AGV SIX-MOTOR CONTROL");

  for (int i = 0; i < 6; i++) {

    float targetRPM;

    if (i < 3) {
      targetRPM = leftRPM;
    } else {
      targetRPM = rightRPM;
    }

    int pwmValue = (targetRPM / 100.0) * 255;

    analogWrite(motorPins[i], pwmValue);

    Serial.print("Motor ");
    Serial.print(i + 1);
    Serial.print(" | RPM: ");
    Serial.print(targetRPM);
    Serial.print(" | PWM: ");
    Serial.println(pwmValue);
  }
}

void loop() {
}