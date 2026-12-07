#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

struct student
{
	string fname;
	string lname;
	float GPA;

};

void display_students(student student_file[])
{
	int i;

	cout << setprecision(2) << fixed;

	for (i = 0; i < 10; i++)
	{
		cout << student_file[i].fname << " " << student_file[i].lname << " GPA: " << student_file[i].GPA << endl;
	}
}

int main()
{
	student student_file[10];
	ifstream infile;
	int i = 0;


	infile.open("StudentList.txt");

	while (!infile.eof())
	{
		infile >> student_file[i].fname >> student_file[i].lname >> student_file[i].GPA;

		i = i + 1;

	}

	display_students(student_file);

	infile.close();

	return 0;
}