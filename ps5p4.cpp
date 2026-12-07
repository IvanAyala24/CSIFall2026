#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float AS, tax_rate, tax_amount;

	cout << "Enter your annual salary: ";
	cin >> AS;

	if (AS > 100000)
		tax_rate = 0.4f;
	else if (AS >= 50000)
		tax_rate = 0.35f;
	else
		tax_rate = 0.25f;


	tax_amount = AS * tax_rate;


	cout << setprecision(2) << fixed;
	cout << "The annual salary was:     $" << setw(10) << AS << endl;
	cout << "The tax rate is:           $" << setw(10) << tax_rate << endl;
	cout << "Your total tax amount is:  $" << setw(10) << tax_amount << endl;

	return 0;
}