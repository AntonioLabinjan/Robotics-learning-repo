
#include <Arduino.h>
#include <ACB_ARM.h>
#include <ACB_ESP32Servo.h>

// =====================================================
// CONFIGURATION
// =====================================================

ACB_ARM arm;

// Joystick ADC pins
constexpr int JOY_LEFT_X  = 32;
constexpr int JOY_LEFT_Y  = 33;
constexpr int JOY_LEFT_SW = 34;

constexpr int JOY_RIGHT_X  = 35;
constexpr int JOY_RIGHT_Y  = 36;
constexpr int JOY_RIGHT_SW = 39;

// Joystick calibration
constexpr int JOY_CENTER = 2048;
constexpr int DEAD_ZONE = 450;

// Movement configuration
constexpr int MIN_STEP = 1;
constexpr int MAX_STEP = 4;

constexpr unsigned long UPDATE_INTERVAL = 30;

// Initial software angle limits.
// These are NOT verified mechanical limits.
// Adjust them after checking the physical range of each joint.
constexpr int BASE_MIN = 0;
constexpr int BASE_MAX = 180;

constexpr int SHOULDER_MIN = 0;
constexpr int SHOULDER_MAX = 180;

constexpr int ELBOW_MIN = 0;
constexpr int ELBOW_MAX = 180;

constexpr int CLAWS_MIN = 0;
constexpr int CLAWS_MAX = 180;

// =====================================================
// STATE
// =====================================================

unsigned long lastUpdate = 0;

// =====================================================
// JOYSTICK CONTROL LOGIC
// =====================================================

// Returns the requested angle change.
// lowIncreases:
// true  = low ADC value increases angle
// false = low ADC value decreases angle

int calculateStep(int rawValue, bool lowIncreases) {

    int displacement = rawValue - JOY_CENTER;

    // Ignore small movements and analog noise
    if (abs(displacement) <= DEAD_ZONE) {
        return 0;
    }

    int magnitude = abs(displacement);

    // Convert joystick displacement into movement speed
    int step = map(
        magnitude,
        DEAD_ZONE,
        JOY_CENTER,
        MIN_STEP,
        MAX_STEP
    );

    step = constrain(step, MIN_STEP, MAX_STEP);

    if (displacement < 0) {
        return lowIncreases ? step : -step;
    }

    return lowIncreases ? -step : step;
}

// =====================================================
// ANGLE MANAGEMENT
// =====================================================

int calculateNewAngle(
    int currentAngle,
    int rawValue,
    bool lowIncreases,
    int minAngle,
    int maxAngle
) {

    int step = calculateStep(rawValue, lowIncreases);

    if (step == 0) {
        return currentAngle;
    }

    int newAngle = currentAngle + step;

    return constrain(newAngle, minAngle, maxAngle);
}

// =====================================================
// INDIVIDUAL JOINT CONTROL
// =====================================================

void controlBase() {

    int newAngle = calculateNewAngle(
        arm.chassis_angle,
        arm.Joy_init(JOY_LEFT_X, JOY_LEFT_Y, JOY_LEFT_SW, "y"),
        true,
        BASE_MIN,
        BASE_MAX
    );

    if (newAngle != arm.chassis_angle) {
        arm.JoyChassisCmd(newAngle);
    }
}

void controlShoulder() {

    int newAngle = calculateNewAngle(
        arm.shoulder_angle,
        arm.Joy_init(JOY_LEFT_X, JOY_LEFT_Y, JOY_LEFT_SW, "x"),
        true,
        SHOULDER_MIN,
        SHOULDER_MAX
    );

    if (newAngle != arm.shoulder_angle) {
        arm.JoyShoulderCmd(newAngle);
    }
}

void controlElbow() {

    int newAngle = calculateNewAngle(
        arm.elbow_angle,
        arm.Joy_init(JOY_RIGHT_X, JOY_RIGHT_Y, JOY_RIGHT_SW, "x"),
        true,
        ELBOW_MIN,
        ELBOW_MAX
    );

    if (newAngle != arm.elbow_angle) {
        arm.JoyElbowCmd(newAngle);
    }
}

void controlClaws() {

    int newAngle = calculateNewAngle(
        arm.claws_angle,
        arm.Joy_init(JOY_RIGHT_X, JOY_RIGHT_Y, JOY_RIGHT_SW, "y"),
        false,
        CLAWS_MIN,
        CLAWS_MAX
    );

    if (newAngle != arm.claws_angle) {
        arm.JoyClawsCmd(newAngle);
    }
}

// =====================================================
// SETUP
// =====================================================

void setup() {

    Serial.begin(115200);
    delay(500);

    Serial.println();
    Serial.println("==================================");
    Serial.println(" QD022 SMART JOYSTICK CONTROLLER");
    Serial.println("==================================");

    Serial.println("[INIT] Initializing robotic arm...");

    arm.ARM_init(5, 16, 17, 18);

    Serial.println("[OK] Arm initialized.");

    Serial.print("[STATE] Base: ");
    Serial.println(arm.chassis_angle);

    Serial.print("[STATE] Shoulder: ");
    Serial.println(arm.shoulder_angle);

    Serial.print("[STATE] Elbow: ");
    Serial.println(arm.elbow_angle);

    Serial.print("[STATE] Claws: ");
    Serial.println(arm.claws_angle);

    Serial.println("[READY] Joystick controller active.");
}

// =====================================================
// MAIN LOOP
// =====================================================

void loop() {

    unsigned long now = millis();

    if (now - lastUpdate < UPDATE_INTERVAL) {
        return;
    }

    lastUpdate = now;

    // Read and process all four control axes
    controlBase();
    controlShoulder();
    controlElbow();
    controlClaws();
}
