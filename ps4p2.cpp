#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	double qty, UP, EP;
	string item;

	cout << "Enter item to purphase: ";
	cin >> item;
	cout << "Enter quanitiy order to order: ";
	cin >> qty;


	if (item == "A")
		UP = 10.00;
	else
		UP = 20.00;

	if (item != "A")
		item = "B";


	EP = qty * UP;


	cout << setprecision(2) << fixed;
	cout << "The item orderd:	 " << item << endl;
	cout << "The unit cost:  $" << setw(10) <<UP << endl;
	cout << "Extended Price: $" << setw (10) << EP << endl; 

	return 0;
}