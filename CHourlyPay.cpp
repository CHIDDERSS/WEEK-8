#include "CHourlyPay.h"

float CHourlyPay::pay()
{
    float pay = mHourlyRate * mHoursWorked;
    return pay;
}
