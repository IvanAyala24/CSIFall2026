#include <iostream>
using namespace std;
int main()
{
	int Q;
	float UP;
	float Disp;

	//Input Phase
	cout << "Enter the Quantity and Unit Price: ";
	cin >> Q >> UP;

	//Process Phase
	Disp = Q * UP;

	//Output Phase
	cout << "The extended price will be " << Disp << endl;

	return 0;
}