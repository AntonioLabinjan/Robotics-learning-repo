Note: konektori su u kurcu malo

# **Robotics — Experimental Roadmap**

## **1. Servo Testing**

- **Description:** Test each servo individually, verifying movement, direction, range, and responsiveness.
- **Complexity:** Easy
- **What You Learn:** Servo control, actuator behavior, hardware debugging.
- **Things to Keep in Mind / Potential Pitfalls:** Incorrect wiring, insufficient power, mechanical limits, servo jitter.

## **2. Joint-Level Control**

- **Description:** Control individual robotic joints using commands through serial communication or a software interface.
- **Complexity:** Easy
- **What You Learn:** Joint positioning, command interfaces, actuator control.
- **Things to Keep in Mind / Potential Pitfalls:** Angle limits, coordinate conventions, command validation.

## **3. Motion Sequences**

- **Description:** Define reusable movement sequences such as waving, pointing, grabbing, and returning to a home position.
- **Complexity:** Easy
- **What You Learn:** Sequential control, state transitions, motion programming.
- **Things to Keep in Mind / Potential Pitfalls:** Mechanical strain, timing issues, unexpected movement transitions.

## **4. Smooth Trajectories**

- **Description:** Implement interpolated movements between joint positions instead of abrupt angle changes.
- **Complexity:** Medium
- **What You Learn:** Linear interpolation, easing functions, trajectory generation, motion control.
- **Things to Keep in Mind / Potential Pitfalls:** Servo speed limitations, overshooting, excessive movement frequency.

## **5. Forward Kinematics**

- **Description:** Calculate the approximate end-effector position from the current joint angles and robot geometry.
- **Complexity:** Medium
- **What You Learn:** Coordinate systems, transformation matrices, robotic kinematics.
- **Things to Keep in Mind / Potential Pitfalls:** Incorrect link measurements, coordinate conventions, mechanical inaccuracies.

## **6. Inverse Kinematics**

- **Description:** Calculate joint angles required to reach a specified target position.
- **Complexity:** Hard
- **What You Learn:** Inverse kinematics, geometric constraints, numerical optimization.
- **Things to Keep in Mind / Potential Pitfalls:** Multiple solutions, unreachable targets, singularities, joint limits.

## **7. Workspace Mapping**

- **Description:** Generate a visualization of the robot's reachable workspace by sampling valid joint configurations.
- **Complexity:** Medium
- **What You Learn:** Workspace analysis, geometric constraints, robot configuration spaces.
- **Things to Keep in Mind / Potential Pitfalls:** Invalid configurations, collision-prone regions, inaccurate geometry.

## **8. Vision-Based Object Localization**

- **Description:** Detect an object using computer vision and estimate its position relative to the robot using camera calibration and coordinate transformations.
- **Complexity:** Medium
- **What You Learn:** Object detection, camera calibration, coordinate transformations, visual localization.
- **Things to Keep in Mind / Potential Pitfalls:** Perspective distortion, lighting changes, calibration errors, camera-to-robot coordinate mismatch.

## **9. Vision-Guided Pointing**

- **Description:** Detect an object and command the robot to orient its end effector toward the object's estimated position.
- **Complexity:** Medium
- **What You Learn:** Vision-to-control pipelines, coordinate transformations, target positioning.
- **Things to Keep in Mind / Potential Pitfalls:** Detection uncertainty, unreachable targets, calibration inaccuracies.

## **10. Vision-Based Pick and Place**

- **Description:** Detect an object, estimate its position, approach it, grasp it, move it to a destination, and release it.
- **Complexity:** Hard
- **What You Learn:** Robotic manipulation, grasp planning, perception-action integration, motion sequencing.
- **Things to Keep in Mind / Potential Pitfalls:** Gripper limitations, object geometry, inaccurate depth estimation, collisions, grasp failures.

## **11. Vision-Based Object Sorting**

- **Description:** Identify objects by color or class and autonomously sort them into predefined locations.
- **Complexity:** Medium
- **What You Learn:** Object classification, task planning, perception-driven automation.
- **Things to Keep in Mind / Potential Pitfalls:** Lighting conditions, classification errors, overlapping objects, inconsistent object positioning.

## **12. Identity-Conditioned Robot Behavior**

- **Description:** Integrate FaceLog to identify individuals and trigger different robot behaviors based on identity.
- **Complexity:** Medium
- **What You Learn:** Biometric perception integration, event-driven robotics, identity-conditioned interaction.
- **Things to Keep in Mind / Potential Pitfalls:** Unknown identities, false recognition, latency, privacy considerations, safe default behavior.

## **13. Human-Aware Interaction**

- **Description:** Detect nearby people and dynamically trigger robot behaviors such as orienting toward them, gesturing, or entering an idle state.
- **Complexity:** Medium
- **What You Learn:** Human detection, interaction state machines, context-aware robotics.
- **Things to Keep in Mind / Potential Pitfalls:** False detections, occlusion, unpredictable behavior, human safety.

## **14. Multimodal Identity-Conditioned Interaction**

- **Description:** Combine face recognition, speaker recognition, and contextual information to determine which robot behavior should be executed.
- **Complexity:** Hard
- **What You Learn:** Multimodal fusion, temporal synchronization, confidence-based decision-making, multimodal perception integration.
- **Things to Keep in Mind / Potential Pitfalls:** Modality disagreement, asynchronous inference, false identification, noisy audio, latency.

## **15. Closed-Loop Visual Servoing**

- **Description:** Continuously use camera feedback to correct robot movements and minimize the difference between the observed and desired target positions.
- **Complexity:** Hard
- **What You Learn:** Feedback control, visual servoing, error minimization, real-time perception-action loops.
- **Things to Keep in Mind / Potential Pitfalls:** Latency, unstable control loops, oscillations, camera placement, actuator response time.

## **16. Vision-Based Object Tracking**

- **Description:** Track a moving object and dynamically adjust robot positioning or orientation to follow its movement.
- **Complexity:** Hard
- **What You Learn:** Object tracking, temporal association, dynamic target estimation, predictive control.
- **Things to Keep in Mind / Potential Pitfalls:** Occlusion, motion blur, tracking drift, fast movements, actuator limitations.

## **17. Gesture-Controlled Robot**

- **Description:** Recognize predefined human hand gestures and translate them into robot commands.
- **Complexity:** Medium
- **What You Learn:** Gesture recognition, real-time inference, human-machine interaction.
- **Things to Keep in Mind / Potential Pitfalls:** False positives, ambiguous gestures, lighting conditions, command safety.

## **18. Learned Robotic Policy**

- **Description:** Train or integrate a machine-learning policy that maps observations or states to robot actions for a simple manipulation task.
- **Complexity:** Hard
- **What You Learn:** Reinforcement learning, imitation learning, policy optimization, learning-based control.
- **Things to Keep in Mind / Potential Pitfalls:** Data requirements, reward design, training instability, hardware safety, limited actuator precision.

## **19. Sim-to-Real Transfer**

- **Description:** Train or develop a manipulation policy in simulation and transfer it to the physical robotic arm.
- **Complexity:** Hard
- **What You Learn:** Simulation environments, domain randomization, sim-to-real adaptation, model calibration.
- **Things to Keep in Mind / Potential Pitfalls:** Differences in friction, servo dynamics, geometry, sensing, and real-world execution.

## **20. Vision-Based Anomaly Detection**

- **Description:** Detect abnormal robot movements, unexpected object positions, or deviations from expected task execution using visual observations.
- **Complexity:** Hard
- **What You Learn:** Anomaly detection, monitoring, state estimation, robust perception, fault detection.
- **Things to Keep in Mind / Potential Pitfalls:** Defining normal behavior, false alarms, limited training data, distinguishing sensor errors from genuine anomalies.
