#include <iostream>
#include <iomanip>
#include "employee.h"
using namespace std;

class Manager : public Employee
{
public: 

	float LT_Bonus();

protected: 
	
	float m_lt_bonus;

};

float Manager::LT_Bonus()
{
	m_lt_bonus = m_salary * 0.50f;

	return m_lt_bonus;

}