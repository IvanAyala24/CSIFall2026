#include <iostream>
#include <iomanip>
using namespace std;
void CompTotal(float qty, float price, float& total, float& tax, float& total_order)
{
	total = qty * price;

	tax = total * 0.07f;

	total_order = total + tax;

}

int main()
{
	float qty;
	float price, total, tax, total_order; //inside
	float SumTotal = 0, SumTax = 0, SumTotal_Order = 0; //outside

	cout << "Enter number of items, (ctrl+z to stop): ";
	cin >> qty;

	while (!cin.eof())
	{
		cout << "Enter price of items: ";
		cin >> price;


		CompTotal(qty, price, total, tax, total_order);

		SumTotal = SumTotal + total;
		SumTax = SumTax + tax;
		SumTotal_Order = SumTotal_Order + total_order;


		cout << endl;
		cout << setprecision(2) << fixed << endl;
		cout << "Total amount:       $" << setw(10) << total << endl;
		cout << "Tax amount:         $" << setw(10) << tax << endl;
		cout << "Total Order Amount: $" << setw(10) << total_order << endl;
		cout << endl;

		cout << "Enter number of items, (ctrl+z to stop): ";
		cin >> qty;
	}
	cout << endl;

	cout << "The grand total amount:      $" << setw(10) << SumTotal << endl;
	cout << "The total tax amount:        $" << setw(10) << SumTax << endl;
	cout << "The gran total order amount: $" << setw(10) << SumTotal_Order << endl;

	return 0;
}