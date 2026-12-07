#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float qty, price, tax_amount, total;
	char stat;
	const float tax = 0.7f;

	cout << "Enter the quanity of widgets: ";
	cin >> qty;
	cout << "Enter customer status (A,B,C,D, etc): ";
	cin >> stat;

	stat = toupper(stat);

	if (qty > 10000 && stat == 'A')
		price = 10.00f;
	else if (qty > 10000 && stat == 'B')
		price = 12.00f;
	else if ((qty >= 5000 && qty <= 10000) && stat == 'C')
		price = 20.00f;
	else if ((qty >= 5000 && qty <= 10000) && stat == 'D')
		price = 22.00f;
	else
		price = 30.00f;


	tax_amount = price * tax;
	total = price * tax_amount;


	cout << setprecision(2) << fixed;
	cout << "Your extended price is $" << setw(10) << price << endl;
	cout << "The tax amount is      $" << setw(10) << tax_amount << endl;
	cout << "The total price is     $" << setw(10) << total << endl;

	return 0;
}