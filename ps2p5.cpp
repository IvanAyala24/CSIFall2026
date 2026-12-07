#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float P, D;
	float DA, DP;

	//Input Phase
	cout << "Enter the Price of the Item: ";
	cin >> P;
	cout << "Enter Discount Percent as a decimal: ";
	cin >> D;


	//Process Phase
	DA = D * 100;
	DP = P * D;
	

	//Output Phase
	cout << setprecision(2) << fixed;
	cout << "The discounted amount was " << DA << "% and the discount price is now $" << DP << endl;


	return 0;
}