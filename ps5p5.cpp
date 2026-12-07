#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float w, rate, total;

	cout << "Enter the weight of the metal (lbs): ";
	cin >> w;


	if(w > 100)
		rate = 0.50f;
	else if (w >= 30)
		rate = 0.25f;
	else if (w >= 20)
		rate = 0.20f;
	else
		rate = 0.10f;


	total = w * rate;


	cout << setprecision(2) << fixed;
	cout << "The weight of the metal is:          " << setw(10) << w << "lbs" << endl;
	cout << "The rate per pound of metal is:     $" << setw(10) << rate << endl;
	cout << "The total amount for the metal is:  $" << setw(10) <<total << endl;

	return 0;
}