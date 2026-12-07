#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	float M, Total;
	const float tip = 0.15;

	cout << "Enter the amount for the Total Meal: ";
	cin >> M;

	Total = M + (M * tip);

	cout << "The total was $" << M << endl;
	cout << "Your tip amount was " << tip << endl;
	cout << setprecision(2);
	cout << "Your total amount with tip was $" << Total << endl;

	return 0;
}