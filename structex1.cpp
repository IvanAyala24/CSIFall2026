#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

//define structure = global scope
struct student
{
	string fname;
	string lname;
	float GPA;
};

void display_students (student mystudent[])
{
	int i;

	cout << setprecision(2) << fixed;

	for (i = 0; i < 10; i++)
	{
		cout << mystudent[i].fname << " " << mystudent[i].lname << endl;
		cout << " GPA: " << mystudent[i].GPA << endl;
	}
}

int main()
{
	student mystudent[10];

	int i = 0;

	ifstream infile;

	infile.open("StudentList.txt");

	while (!infile.eof())
	{
		infile >> mystudent[i].fname >> mystudent[i].lname >> mystudent[i].GPA;
		
		i = i + 1;

	}
	
	infile.close();

	display_students (mystudent);


	return 0;
}