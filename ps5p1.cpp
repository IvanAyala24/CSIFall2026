#include <iostream>
using namespace std;
int main()
{
	char Grade;
	string Lname;
	float S;


	cout << "Enter student's last name: ";
	cin >> Lname;
	cout << "Enter score: ";
	cin >> S;


	if (S >= 90)
		Grade = 'A';
	else if (S >= 80)
		Grade = 'B';
	else if (S >= 70)
		Grade = 'C';
	else if (S >= 60)
		Grade = 'D';
	else
		Grade= 'F';

	cout << Lname << "'s grade is a " << Grade << endl;

	return 0;
}