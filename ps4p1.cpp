#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float qty, Up, Ep, Tax, Total;
	const float tax_rate = 0.07;


	cout << "Enter quantity to order: ";
	cin >> qty;


	if (qty >= 1000)
		Up = 3.00;
	else
		Up = 5.00;
	

	Ep = qty * Up;
	Tax = Ep * tax_rate;
	Total = Ep + Tax;

	cout << setprecision(2) << fixed;
	cout << "Quantity Ordered:    " << qty << endl;
	cout << "Extended Price:     $" << setw(10) << Ep << endl;
	cout << "Tax is              $" << setw(10) << Tax << endl;
	cout << "The Total order is  $" << setw(10) << Total << endl;


	return 0;
}