#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char Jcode;
	float hrs, pay_rate, gross_pay;

	cout << "Enter your job code (L,J, or A): ";
	cin >> Jcode;
	cout << "Enter hours worked: ";
	cin >> hrs;

	Jcode = toupper(Jcode);

	if (Jcode == 'L' && hrs > 40)
		pay_rate = 50.00f;
	else if (Jcode == 'L' && hrs <= 40)
		pay_rate = 40.00f;
	else if (Jcode == 'J' && hrs > 60)
		pay_rate = 100.00f;
	else if (Jcode == 'J' && hrs <= 60)
		pay_rate = 75.00f;
	else if (Jcode == 'A' && hrs > 40)
		pay_rate = 25.00f;
	else if (Jcode == 'A' && hrs <= 40)
		pay_rate = 20.00f;


	gross_pay = hrs * pay_rate;

	
	cout << setprecision(2) << fixed;
	cout << "Your total gross pay is: $" << setw(10) << gross_pay << endl;



	return 0;
}