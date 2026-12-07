#include <iostream>
#include <iomanip>
using namespace std;

float CompTotal(int qty, float price)
{
	float Total;

	Total = qty * price;

	return Total;
}

float CompDiscount(float Total)
{
	float DisAmount, DisTotal;

	if (Total > 10000.00)
		DisAmount = Total * 0.10;
	else
		DisAmount = Total * 0.05;


	DisTotal = Total - DisAmount;


	return DisTotal;
}

int main()
{
	int qty;
	float price, Total, DisTotal; //inside
	float GrandTotal = 0, GrandDisTotal= 0; //outside

	cout << "Enter number of items (ctrl+z to stop): ";
	cin >> qty;

	while (!cin.eof())
	{
		cout << "Enter price of item: ";
		cin >> price;

		Total = CompTotal(qty, price);

		DisTotal = CompDiscount(Total);

		GrandTotal = GrandTotal + Total;
		GrandDisTotal = GrandDisTotal + DisTotal;


		cout << setprecision(2) << fixed;
		cout << "The total price is:       $" << setw(10) << Total << endl;
		cout << "The discounted price is:  $" << setw(10) << DisTotal << endl;
		cout << endl;

		cout << "Enter number of items (ctrl+z to stop): ";
		cin >> qty;
	}

	cout << endl;
	cout << "The grand total was:            $" << setw(10) << GrandTotal << endl;
	cout << "The grand total discount was:   $" << setw(10) << GrandDisTotal << endl;

	return 0;
}