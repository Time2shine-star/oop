#include "AdvancedRobotArm.h"
double M1 , M2, M3;
double x,  y,  z;
AdvancedRobotArm :: AdvancedRobotArm(string id, bool sensorIn, bool sensorOut, bool gripperState, double speed):
	RobotArm(id, sensorIn, sensorOut, gripperStateid), speed(speed){}
	
	void readSensor(bool state);
	void AdvancedRobotArm :: grip {
		std::cout<<"gripper: On";
	}
	void AdvancedRobotArm ::release{
		std::cout<<"gripper: off";
	}
	void BasicRobotArm :: moveTo(double x, double y, double z) {
		std::cout<<"motor: "<<"M1= "<<M1<<"M2= "<<M2<<"M3= "<<M3;
	}
	void BasicRobotArm :: computeMotor(double x, double y, double z) {
		M1 = 2*(x^2 + y^2);
		M2 = z * speed;
		M3 = y^2 - z;
	}
	void BasicRobotArm :: displayInfo const {
		std::cout<<"motor: "<<"M1= "<<M1<<"M2= "<<M2<<"M3= "<<M3;
	}
	
