#include <iostream>
#include<iomanip>
#include "employee2.h"
using namespace std;
int main()
{
	string fn, ln;
	float salary;

	cout << "Enter Employee first name: ";
	cin >> fn;
	cout << "Enter Employee last name: ";
	cin >> ln;
	cout << "Enter employee annual salary: ";
	cin >> salary;

	// instantiate the employee object

	Employee myemployee;

	myemployee.FirstName(fn);
	myemployee.LastName(ln);
	myemployee.Salary(salary);

	//show the object's data

	cout << setprecision(2) << fixed;
	cout << myemployee.FirstName() << " " << myemployee.LastName() << endl;
	cout << "Salary: $ " << myemployee.Salary() << endl;
	cout << "Bonus:  $ " << myemployee.Bonus() << endl;
		
	//*******************************************************

	// instantiate the employee object

	Manager myemployee2;

	myemployee2.FirstName(fn);
	myemployee2.LastName(ln);
	myemployee2.Salary(salary);

	//show the object's data

	cout << setprecision(2) << fixed;
	cout << myemployee2.FirstName() << " " << myemployee2.LastName() << endl;
	cout << "Salary:           $ " << myemployee2.Salary() << endl;
	cout << "LT Bonus:         $ " << myemployee2.LT_Bonus() << endl;



	return 0;
}