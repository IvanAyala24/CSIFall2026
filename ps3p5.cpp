#include <iostream>
using namespace std;
int main()
{
	double FC, PU, CU, BE;

	cout << "Enter the Fixed Costs: ";
	cin >> FC;
	cout << "Then enter both the Price per Unit and Cost per Unit: ";
	cin >> PU >> CU;

	BE = FC / (PU - CU);

	cout << "Your break even point will be " << BE << endl;

	return 0;
}