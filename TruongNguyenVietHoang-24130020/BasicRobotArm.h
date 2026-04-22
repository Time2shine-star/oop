#pragma once
#include <iostream>
#include <string>

class BasicRobotArm : public RobotArm {
	public:
		BasicRobotArm(string id, bool sensorIn, bool sensorOut, bool gripperState);
		void readSensor(bool state);
		void grip();
		void release();
		virtual void moveTo(double x, double y, double z) override;
		virtual void computeMotor(double x, double y, double z) override;
		virtual void displayInfo() const override;
};


