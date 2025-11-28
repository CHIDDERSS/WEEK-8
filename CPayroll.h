#pragma once

#include <string>

struct SEmployee {
	std::string name;
	int id;
};

class CPayRoll {
private:
	SEmployee* mEmployeeDetails;
public:
	CPayRoll(std::string name, int id);
	~CPayRoll();
	void setDetails(std::string name, int id);
	void getDetails(std::string& name, int& id);
};
