#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float lbs, P, Total;

	cout << "Enter the weight of apples in pounds (lbs): ";
	cin >> lbs;
	
	if (lbs > 100)
		P = 0.10f;
	else if (lbs >= 50)
		P = 0.25f;
	else
		P = 0.50f;

	Total = lbs * P;

	cout << setprecision(2) << fixed << endl;
	cout << "The price per pound of apples is  $" << setw(10) << P << endl;
	cout << "The total amount will be          $" << setw(10) <<Total << endl; 

	return 0;
}