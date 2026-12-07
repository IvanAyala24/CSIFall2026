#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string Lname;
	char code;
	double cred_hrs, owed, tuition; //inside loop
	int num_students; //out of loop
	double total_tution, totalCred_hrs; //out of loop

	num_students = 0;
	total_tution = 0;
	totalCred_hrs = 0;

	cout << "Enter student's last name, (ctrl+z to stop): ";
	cin >> Lname;

	while (!cin.eof())
	{
		cout << "Enter student's credit hours: ";
		cin >> cred_hrs;
		cout << "Enter district code (I for inside district, O for outside): ";
		cin >> code;
		cout << endl;

		code = toupper(code);


		if (code == 'I')
			owed = 250.00;
		else
			owed = 550.00;


		tuition = cred_hrs * owed;

		num_students = num_students + 1;
		total_tution = total_tution + tuition;
		totalCred_hrs = totalCred_hrs + cred_hrs;


		cout << setprecision(2) << fixed;
		cout << "Student:             " << setw(10) << Lname << endl;
		cout << "Their tution owed:  $" << setw(10) << tuition << endl;
		cout << endl;


		cout << "Enter student's last name: ";
		cin >> Lname;
	}

	cout << "The total number of students:   " << setw(10) << num_students << endl;
	cout << "The total tuition:             $" << setw(10) << total_tution << endl;
	cout << "The total credit hours:         " << setw(10) << totalCred_hrs << endl;


	return 0;
}