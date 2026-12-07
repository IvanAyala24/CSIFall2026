#include <iostream>
#include <iomanip>
using namespace std;
// function need to be defined before they are used by function prototype
// or write the function first
void CompTuition(float cred_hrs, float fin_aid, float &Tuition, float &Tuition_owed)
{
	Tuition = cred_hrs * 250.00f;

	Tuition_owed = Tuition - fin_aid;

}

int main()
{
	string Lname;
	float cred_hrs, fin_aid, Tuition, Tuition_owed; //inside
	float SumTuition = 0.0f, AvgTuition = 0.0f; //outside
	int NumStudents = 0; // outside

	cout << "Enter student's last name, (ctrl+z to stop): ";
	cin >> Lname;

	while (!cin.eof())
	{
		cout << "Enter credit hours taken: ";
		cin >> cred_hrs;
		cout << "Enter financial aid: ";
		cin >> fin_aid;


		CompTuition(cred_hrs, fin_aid, Tuition, Tuition_owed);

		SumTuition = SumTuition + Tuition_owed;
		NumStudents = NumStudents + 1;

		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Student's last name:   " << setw(10) << Lname << endl;
		cout << "Tuition:              $" << setw(10) << Tuition << endl;
		cout << "Tuition owed:         $" << setw(10) << Tuition_owed << endl;
		cout << endl;

		cout << "Enter student's last name, (ctrl+z to stop): ";
		cin >> Lname;
	}
	cout << endl;
	AvgTuition = SumTuition / NumStudents;

	cout << "Total Tuition Owed:          $" << setw(10) << SumTuition << endl;
	cout << "Number of Students:           " << setw(10) << NumStudents << endl;
	cout << "Average Tuition Owed:        $" << setw(10) << AvgTuition << endl;

	return 0;
}