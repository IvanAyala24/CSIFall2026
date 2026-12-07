#include <iostream>
using namespace std;
int main()
{
	float L, W;
	float C, A;

	//Input Phase
	cout << "Enter the Length and Width: ";
	cin >> L >> W;


	//Process Phase
	A = L * W;
	C = (2 * L) + (2 * W);


	//Output Phase
	cout << "Your area is " << A << " and your circumference is " << C << endl;


	return 0;
}