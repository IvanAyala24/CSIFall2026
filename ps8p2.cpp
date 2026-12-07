#include <iostream>
#include <iomanip>
using namespace std;

float CalcPay(char code)
{
	float pay_rate;

	if (code == 'L')
		pay_rate = 25.00f;
	else if (code == 'A')
		pay_rate = 30.00f;
	else
		pay_rate = 50.00f;

	return pay_rate;
}

float CalcTimeHalf(float hrs, float pay_rate)
{
	float pay, OT_pay;

	if (hrs > 40)
	{
		pay = 40 * pay_rate;
		OT_pay = (hrs - 40) * pay_rate * 1.5;
	}
	else
	{
		pay = hrs * 40;
		OT_pay = 0;
	}

	return pay, OT_pay;
}


int main/ ()

