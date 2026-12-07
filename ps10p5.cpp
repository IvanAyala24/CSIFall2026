#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;


void CompAmounts(float amount_invest, float Vyr_int_rate, float Xyr_int_rate, double &Vyr_amount, double &Xyr_amount)
{
	// 5 = V
	// 10 = X

	Vyr_amount = amount_invest * pow((1 + Vyr_int_rate), 5);

	Xyr_amount = amount_invest * pow((1 + Xyr_int_rate), 5);

}

int main()
{
	// 5 = V
	// 10 = X
	float amount_invest, Vyr_int_rate, Xyr_int_rate;
	double Vyr_amount, Xyr_amount;


	cout << "Enter amount of investment, (ctrl+z to stop): ";
	cin >> amount_invest;

	while (!cin.eof())
	{
		cout << "Enter 5 year interest rate (Enter as decimal): ";
		cin >> Vyr_int_rate;
		cout << "Enter 10 year interest rate (Enter as decimal): ";
		cin >> Xyr_int_rate;


		CompAmounts(amount_invest, Vyr_int_rate, Xyr_int_rate, Vyr_amount, Xyr_amount);


		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Amount Invested:  $" << setw(10) << amount_invest << endl;
		cout << "5 year amount:    $" << setw(10) << Vyr_amount << endl;
		cout << "10 year amount:   $" << setw(10) << Xyr_amount << endl;


		cout << endl;

		cout << "Enter amount of investment, (ctrl+z to stop): ";
		cin >> amount_invest;
	}


	return 0;
}