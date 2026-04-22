#pragma once
#include <iostream>
#include <string>

class AdvancedRobotArm : public RobotArm {
	private:
		double speed;
	public:
		AdvancedRobotArm(string id, bool sensorIn, bool sensorOut, bool gripperState,double speed);
		void readSensor(bool state);
		void grip();
		void release();
		virtual void moveTo(double x, double y, double z) = 0;
		virtual void computeMotor(double x, double y, double z) = 0;
		virtual void displayInfo() const = 0; 
};
