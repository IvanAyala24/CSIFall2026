#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string Name;
	double C, W, Total;

	cout << "Enter the name of the appliance: ";
	cin >> Name;
	cout << "Enter the Cost of the appliance: ";
	cin >> C;


	if (C > 1000.00)
		W = (C * 0.10);
	else if (C <= 1000.00)
		W = (C * 0.05);

	Total = C + W;


	cout << setprecision(2) << fixed;
	cout << "The " << Name << "'s " << " cost is $" << C << endl;
	cout << "The warrantee cost is $" << W << endl;
	cout << "Your total will be $" << Total << endl;

	return 0;
}