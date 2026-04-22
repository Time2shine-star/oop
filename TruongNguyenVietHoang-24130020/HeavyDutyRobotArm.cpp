#include "HeavyDutyRobotArm.h"
double M1 , M2, M3;
double x,  y,  z;
HeavyRobotArm :: HeavyDutyRobotArm(string id, bool sensorIn, bool sensorOut, bool gripperState, double maxLoad):
	RobotArm(id, sensorIn, sensorOut, gripperStateid), maxLoad(maxLoad){}
	
	void readSensor(bool state);
	void BasicRobotArm :: grip (){
		std::cout<<"gripper: On";
	}
	void BasicRobotArm ::release(){
		std::cout<<"gripper: off";
	}
	void BasicRobotArm :: moveTo(double x, double y, double z) {
		std::cout<<"motor: "<<"M1= "<<M1<<"M2= "<<M2<<"M3= "<<M3;
	}
	void BasicRobotArm :: computeMotor(double x, double y, double z) {
		M1 = (x^2 + y^2) * maxLoad;
		M2 = z - 10;
		M3 = y^3;
	}
	void BasicRobotArm :: displayInfo() const {
		std::cout<<"motor: "<<"M1= "<<M1<<"M2= "<<M2<<"M3= "<<M3;
	}
	

