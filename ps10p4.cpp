#include <iostream>
#include <iomanip>
using namespace std;

void CompCost(float NumWid, float& CPW, float& ExtPrice, float& tax, float& Total_order)
{
	if (NumWid > 10000)
		CPW = 4.00;
	else if (NumWid > 5000)
		CPW = 5.00;
	else
		CPW = 10.00;

	ExtPrice = NumWid * CPW;

	tax = (NumWid * CPW) * 0.07;

	Total_order = ExtPrice + tax;

}

int main()
{
	int NumWid;
	float CPW, ExtPrice, tax, Total_order; //inside
	float SumTotal = 0; // outside

	cout << "Enter number of widgets, (ctrl+z): ";
	cin >> NumWid;

	while (!cin.eof())
	{
		CompCost(NumWid, CPW, ExtPrice, tax, Total_order);

		SumTotal = SumTotal + Total_order;

		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Total Number of Widgets: " << setw(10) << NumWid << endl;
		cout << "Cost per Widget:        $" << setw(10) << CPW << endl;
		cout << "Extended Price:         $" << setw(10) << ExtPrice << endl;
		cout << "Sales Tax:              $" << setw(10) << tax << endl;
		cout << "Total Order Price:      $" << setw(10) << Total_order << endl;
		cout << endl;


		cout << "Enter number of widgets, (ctrl+z): ";
		cin >> NumWid;
	}
	cout << "Total sum of Total Orders:  $" << SumTotal << endl;


	return 0;
}