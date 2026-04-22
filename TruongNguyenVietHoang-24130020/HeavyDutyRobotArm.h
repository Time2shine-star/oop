#pragma once
#include <iostream>
#include <string>

class HeavyDutyRobotArm : public RobotArm {
		double maxLoad;
	public:
		HeavyDutyRobotArm(string id, bool sensorIn, bool sensorOut, bool gripperState, double maxLoad);
		void readSensor(bool state);
		void grip();
		void release();
		virtual void moveTo(double x, double y, double z) override;
		virtual void computeMotor(double x, double y, double z) override;
		virtual void displayInfo() const override; 
};
