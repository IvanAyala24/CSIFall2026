#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char C;
	string Lname;
	float Hr, pay_rate, Total;

	
	cout << "Enter employee's last name: ";
	cin >> Lname;
	cout << "Enter hours worked: ";
	cin >> Hr;
	cout << "Enter the job code: ";
	cin >> C;


	if (C == 'C')
		pay_rate = 25.00;
	else if (C == 'J')
		pay_rate = 20.00;
	else if (C == 'A')
		pay_rate = 15.00;
	else
		pay_rate = 0.00;


	Total = Hr * pay_rate;

	if (Total == 0.00)
		cout << "Information not available for that job code yet.";
	else
	{
		cout << setprecision(2) << fixed << endl;
		cout << Lname << "'s hours worked were " << setw(10) << Hr << endl;
		cout << "The pay rate was             $" << setw(10) << pay_rate << endl;
		cout << "The total was                $" << setw(10) << Total << endl;
	}

	return 0;
}