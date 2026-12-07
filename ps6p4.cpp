#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char Ecode, Dcode;
	float cost;

	cout << "Enter the equipment code: ";
	cin >> Ecode;
	cout << "Enter the day code (F = Full, H = Half): ";
	cin >> Dcode;

	Ecode = toupper(Ecode);
	Dcode = toupper(Dcode);


	if (Ecode == 'A' && Dcode == 'F')
		cost = 10.00f;
	else if (Ecode == 'A' && Dcode == 'H')
		cost = 15.00f;
	else if (Ecode == 'B' && Dcode == 'F')
		cost = 20.00f;
	else if (Ecode == 'B' && Dcode == 'H')
		cost = 35.00f;
	else if (Ecode == 'C' && Dcode == 'H')
		cost = 40.00f;
	else if (Ecode == 'C' && Dcode == 'F')
		cost = 45.00f;
	else
		cost = 50.00f;


	cout << setprecision(2) << fixed;

	if (Dcode != 'F' && Dcode != 'H')
		cout << "Total cost cannot be determined due to not choosing a Full Day or Half Day. Input again.";
	else
		cout << "The toal cost of the rental is: $" << setw(10) << cost << endl;

	return 0;
}