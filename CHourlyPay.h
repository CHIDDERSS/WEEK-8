#pragma once
#include "CPayroll.h"

class CHourlyPay : public CPayRoll {
private:
	float mHoursWorked;
	float mHourlyRate;
public:
	float pay();
};