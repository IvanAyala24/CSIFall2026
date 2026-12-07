#include <iostream>
using namespace std;
int main()
{
	int n1, n2, n3, sum;
	
	cout << "Enter three integers: ";
	cin >> n1 >> n2 >> n3;

	sum = (n1 + n2) * n3;

	cout << "The sum is: " << sum << endl;

	return 0;
}