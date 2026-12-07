#include <iostream>
#include <iomanip>
#include <fstream> // Added for the file object
using namespace std;
// load the parralel arrays
void load_arrays(string Fname[], string Lname[], float GPA[])
{
	// arrays are by default pass by reference

	ifstream infile;
	int i;

	i = 0;

	infile.open("StudentList.txt");

	while (!infile.eof())
	{
		infile >> Fname[i] >> Lname[i] >> GPA[i];

		i = i + 1;
	}

	infile.close();

}

void display_arrays(string Fname[], string Lname[], float GPA[])
{
	int i = 0;
	
	//Base
	for (i = 0; i < 10; i++)
	{
		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Student:  " << Fname[i] << " " << Lname[i] << endl;
		cout << "GPA:      " << setw(2) << GPA[i] << endl;
	}

}

void display_arrays_r(string Fname[], string Lname[], float GPA[])
{
	int i = 0;

	cout << endl << "Display arrays in reverse order " << endl;
	cout << endl;

	//Reverse Base
	for (i = 9; i >= 0; i--)
	{
		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Student:  " << Fname[i] << " " << Lname[i] << endl;
		cout << "GPA:      " << setw(2) << GPA[i] << endl;
	}
}

void search_arrays(string Fname[], string Lname[], float GPA[], string Search_Lname)
{
	int i = 0;
	int f = -1; // -1 means not found
	bool found_flag = false;

	//Sequential search
	for (i = 0; i < 10 && found_flag == false; i++)
	{
		if (Search_Lname == Lname[i])
		{
			f = i; // save subscript of te position we found the last name
			found_flag = true; // flip the flag to true to indicate last name was found
		}	
	} // end of the for loop

	cout << "Value of i = " << i << endl;

	if (f == -1)
	{
		cout << Search_Lname << " is not in the array" << endl;
	}
	else
	{
		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Student:  " << Fname[f] << " " << Lname[f] << endl;
		cout << "GPA:      " << setw(2) << GPA[f] << endl;
	}
}

int main()
{
	string Fname[10], Lname[10];
	float GPA[10];

	string Search_Lname; // name we are searching for

	load_arrays(Fname, Lname, GPA);
	display_arrays(Fname, Lname, GPA);
	display_arrays_r(Fname, Lname, GPA);


	// loop to repeatidly ask for a name
	cout << endl;
	cout << "Sequential Search on Last Name" << endl;
	cout << "Enter last name to search for, (ctrl+z to stop): ";
	cin >> Search_Lname;

	while (!cin.eof())
	{
		search_arrays(Fname, Lname, GPA, Search_Lname);

		cout << "Enter last name to search for, (ctrl+z to stop): ";
		cin >> Search_Lname;
	}

	return 0;
}