#include <iostream>
using namespace std;
int main()
{
	float rn1, rn2, sum, prod, dif;

	cout << "Enter two real numbers: ";
	cin >> rn1 >> rn2;

	sum = rn1 + rn2;
	prod = rn1 * rn2;
	dif = rn1 - rn2;

	cout << "The sum of " << rn1 << " and " << rn2 << " is " << sum << endl;
	cout << "The prodcut of " << rn1 << " and " << rn2 << " is " << prod << endl;
	cout << "The differnce between " << rn1 << " and " << rn2 << " is " << dif << endl;

	return 0;
}