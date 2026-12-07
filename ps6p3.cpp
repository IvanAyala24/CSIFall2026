#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char code;
	int vol;
	float price, total;

	cout << "Enter number of tickets: ";
	cin >> vol;
	cout << "Enter the location code: ";
	cin >> code;

	code = toupper(code);


	if (vol > 25 || code == 'H')
		price = 30.00f;
	else if (vol >= 10 || code == 'L')
		price = 40.00f;
	else
		price = 50.00f;


	total = price * vol;


	
	cout << "The number of tickets bought was: " << setw(10) << vol << endl;
	cout << setprecision(2) << fixed;
	cout << "The price per ticket is:         $" << setw(10) << price << endl;
	cout << "The total amount is:             $" << setw(10) << total << endl;

	return 0;
}