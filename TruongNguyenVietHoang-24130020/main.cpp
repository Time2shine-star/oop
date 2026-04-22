
#include "BasicRobotArm.h"
#include "AdvancedRobotArm.h"
#include "HeavyDutyRobotArm.h"
#include <vector>

int main() {
	vector <RobotArm*> list; 
	
	list.push_back ( new BasicRobotArm ("Move to (5, 6, 9)", 1, 1, 1));
	list.push_back ( new AdvancedRobotArm ("move to 5, 6, 9", 1, 1, 1, 10);
	list.push_back ( new HeavyDuty("move to (5, 6, 9)", 1, 1, 1 10));
	
	for (int i = 0 ; i < list.size(); i++) {
		list[i] -> displayInfo();
	}
	
	for (int i = 0 ; i < list.size(); i++) {
		delete list[i];
	}
	list.clear();
	return 0;
}
