#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

void CompCost(float MSRP, float price, float& saveings, float& tax)
{
	saveings = MSRP - price;

	tax = price * 0.07f;
}

int main()
{
	string Make, Model;
	float MSRP, price, saveings, tax;
	float Total_Savings = 0;
	ifstream infile;

	infile.open("Auto.txt");

	while (!infile.eof())
	{
		infile >> Make >> Model >> MSRP >> price;

		CompCost(MSRP, price, saveings, tax);

		Total_Savings = Total_Savings + saveings;

		cout << setprecision(2) << fixed;
		cout << "Make and Model of car:   " << setw(10) << Make << " " << Model << endl;
		cout << "MSRP:                   $" << setw(10) << MSRP << endl;
		cout << "Sales Price             $" << setw(10) << price << endl;
		cout << "Savings:                $" << setw(10) << saveings << endl;
		cout << "Sales tax:              $" << setw(10) << tax << endl;
		cout << endl;
	}
	cout << endl;
	cout << "The Total Savings was:      $" << setw(10) << Total_Savings << endl;

	infile.close();
}