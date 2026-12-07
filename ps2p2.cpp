#include <iostream>
using namespace std;
int main()
{
	string Lname;
	int PR;
	float Hr;
	float G;

	//Input Phase
	cout << "Enter your last name: ";
	cin >> Lname;

	cout << "Next enter your Hours working: ";
	cin >> Hr;

	cout << "Lastly enter your Pay Rate: ";
	cin >> PR;


	//Process Phase
	G = Hr * PR;


	//Output Phase
	cout << "Your Gross Pay " << Lname << " is " << G << endl;

	return 0;
}