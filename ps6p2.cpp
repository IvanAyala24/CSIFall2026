#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int PN;
	float qty, cost, total;


	cout << "Enter part number (10, 99, 55, 70, or 50): ";
	cin >> PN;
	cout << "Enter the quantity of item: ";
	cin >> qty;


	if (PN == 10 && qty > 1000)
		cost = 1.00f;
	else if (PN == 99 && qty > 500)
		cost = 2.00f;
	else
		cost = 5.00f;


	total = qty * cost;

	cout << setprecision(2) << fixed;
	cout << "The part number is:    " << setw(10) << PN << endl;
	cout << "The cost per unit is  $" << setw(10) << cost << endl;
	cout << "The total price is    $" << setw(10) << total << endl;

	return 0;
}