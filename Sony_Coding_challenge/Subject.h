#pragma once
#include <string>
#include "Employee.h"
#include "Observer.h"
#include "Machine.h"
using namespace std;
class Subject
{
	/*
private:
	string IDLE;
	string PRODUCING;
	string STARVED;

public:
	void setSubject()*/


public:
	Employee employee;
	Observer observer;
	Machine machine;

	string sub[3] = { "IDLE ", "PRODUCING ", "STARVED " };



	string action(int machineAction) {
		return machine.machineName[machineAction] + " is "
			+ sub[machineAction] +
			observer.name[machineAction] + " the "
			+ employee.role[machineAction] + " needs to look into it.";
	}
	

};

