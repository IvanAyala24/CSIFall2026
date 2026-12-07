#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string Lname;
	double NumD, GrIn, AdjIn, tax_rate, InTax;

	cout << "Enter last name: ";
	cin >> Lname;
	cout << "Enter the number of dependents: ";
	cin >> NumD;
	cout << "Enter the Gross Income: ";
	cin >> GrIn;

	
	AdjIn = (GrIn - NumD) * 12000.00;

	if (AdjIn > 50000.00)
		tax_rate = 0.20;
	else if (AdjIn <= 50000.00)
		tax_rate = 0.10;


	InTax = GrIn * tax_rate;

	if (InTax < 0)
		InTax = 1000.00;

	cout << setprecision(2) << fixed;
	cout << Lname << endl;
	cout << "The Gross Income is: " << GrIn << endl;
	cout << "The Number of dependents is: " << NumD << endl;
	cout << "The Adjusted Gross Income is: " << AdjIn << endl;
	cout << "The Total Income Tax is: " << InTax << endl;


	return 0;
}