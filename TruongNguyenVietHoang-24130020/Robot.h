#pragma once
#include <iostream>
#include <string>

using namespace std;

class RobotArm {
	protected: 
		string id; 
		bool sensorIn;
		bool sensorOut;
		bool gripperState;
	public:
		RobotArm (string id, bool sensorIn, bool sensorOut, bool gripperState);
		void readSensor(bool state);
		void grip();
		void release();
		virtual void moveTo(double x, double y, double z) = 0;
		virtual void computeMotor(double x, double y, double z) = 0;
		virtual void displayInfo() const = 0; 

		virtual ~RobotArm(){}
};


