#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string Lname;
	char code;
	double hours, pay_rate, reg_pay, ot_pay, gross_pay; // inside of loop
	int num_employees;//outside of loop
	double total_payroll, AvgTotal_pay; //outside of loop

	num_employees = 0;
	total_payroll = 0;

	cout << "Enter employee last name, (ctrl+Z to stop): ";
	cin >> Lname;

	while (!cin.eof())
	{
		cout << "Enter the employee's jobe code (A,J or L): ";
		cin >> code;
		cout << "Enter hours worked this week: ";
		cin >> hours;
		cout << endl;

		code = toupper(code);


		if (code == 'L')
			pay_rate = 25.00;
		else if (code == 'A')
			pay_rate = 30.00;
		else
			pay_rate = 50.00;


		if (hours > 40)
		{
			reg_pay = 40 * pay_rate;
			ot_pay = (hours - 40) * pay_rate * 1.5;
		}
		else
		{
			reg_pay = 40 * pay_rate;
			ot_pay = 0;
		}
		

		gross_pay = reg_pay + ot_pay;

		num_employees = num_employees + 1;
		total_payroll = total_payroll + gross_pay;


		cout << setprecision(2) << fixed;
		cout << "Employee:      " << setw(10) << Lname << endl;
		cout << "Jobe code:     " << setw(10) << code << endl;
		cout << "Hours worked:  " << setw(10) << hours << endl;
		cout << "Gross pay:    $" << setw(10) << gross_pay << endl;
		cout << endl;


		cout << "Enter employee last name, (ctrl+Z to stop): ";
		cin >> Lname;
	}

	AvgTotal_pay = total_payroll / num_employees;

	cout << endl;
	cout << "The total number of employees:   " << setw(10) << num_employees << endl;
	cout << "The total payroll:              $" << setw(10) << total_payroll << endl;
	cout << "The average salary:             $" << setw(10) << AvgTotal_pay << endl;

	return 0;
}