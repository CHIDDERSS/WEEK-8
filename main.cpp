#define _CRTDBG_MAP_ALLOC
#include <iostream>
#include <crtdbg.h>
#include "CPayroll.h"

int main()
{
	CPayRoll* payroll = new CPayRoll("Dan", 123);

	std::string name;
	int id;
	payroll->getDetails(name, id);

	delete payroll;

	_CrtDumpMemoryLeaks();
}

CPayRoll::CPayRoll(std::string name, int id) {
	mEmployeeDetails = new SEmployee;
	this->setDetails(name, id);
}

void CPayRoll::setDetails(std::string name, int id)
{
	mEmployeeDetails->id = id;
	mEmployeeDetails->name = name;
}

void CPayRoll::getDetails(std::string& name, int& id)
{
	std::cout << "Name of employee: " << mEmployeeDetails->name << ", ID of employee: " << mEmployeeDetails->id << "\n";
}

CPayRoll::~CPayRoll()
{
	delete mEmployeeDetails;
}

