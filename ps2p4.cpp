#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string Lname;
	float C;
	float DispT;

	const float tuition_rate = 250.00;
	const float lab_fee = 100.00;

	//Input Phase
	cout << "Enter student's last name: ";
	cin >> Lname;

	cout << "Enter credits taken: ";
	cin >> C;


	//Process Phase
	DispT = (C * tuition_rate) + lab_fee;


	//Output Phase
	cout << setprecision(2) << fixed;
	cout << Lname << " owes $" << DispT << " tuition." << endl;

	
	return 0;
}