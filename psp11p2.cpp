#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

void CompExtPrice(int qty, float CPI, float& ExtPrice)
{
	ExtPrice = qty * CPI;

}

int main()
{
	string item;
	int qty;
	float CPI, ExtPrice;
	float SumExtPrice = 0, Tax, TotalPrice;
	ifstream infile;

	infile.open("Grocery.txt");

	while (!infile.eof())
	{
		infile >> item >> qty >> CPI;

		CompExtPrice(qty, CPI, ExtPrice);

		SumExtPrice = SumExtPrice + ExtPrice;

		
		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Item:                    " << setw(10) << item << endl;
		cout << "Quantity:                " << setw(10) << qty << endl;
		cout << "Cost per Item:          $" << setw(10) << CPI << endl;
		cout << "Extended Prcice:        $" << setw(10) << ExtPrice << endl;
	}
	cout << endl;
	Tax = SumExtPrice * 0.07;
	TotalPrice = SumExtPrice + Tax;

	cout << "The total extended price is: $" << setw(10) << SumExtPrice << endl;
	cout << "The total tax:               $" << setw(10) << Tax << endl;
	cout << "The total receipt is:        $" << setw(10) << TotalPrice << endl;


	infile.close();
}