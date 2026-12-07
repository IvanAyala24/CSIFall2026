#include <iostream>
#include <iomanip>
using namespace std;
float f_compMPG(float miles_trav, float gallons)
{
	float mpg;

	mpg = miles_trav / gallons;

	return mpg;
}

int main()
{
	string city;
	float miles_trav, gallons, mpg; //inside
	float total_miles = 0, total_gallons = 0, total_trips = 0; //outside

	cout << "Enter city to travel to (ctrl+z to stop): ";
	cin >> city;

	while (!cin.eof())
	{
		cout << "Enter the miles travlled for the trip: ";
		cin >> miles_trav;
		cout << "Enter gallons of gas used: ";
		cin >> gallons;


		mpg = f_compMPG(miles_trav, gallons); // calling statement

		total_miles = total_miles + miles_trav;
		total_gallons = total_gallons + gallons;
		total_trips = total_trips + 1;

		cout << setprecision(2) << fixed;
		cout << "City:               " << setw(10) << city << endl;
		cout << "Miles per Gallon:   " << setw(10) << mpg << endl;
		cout << endl;

		cout << "Enter city to travel to (ctrl+z to stop): ";
		cin >> city;
	}//enf of the loop

	cout << endl;
	cout << "Total number of trips:           " << setw(10) << total_trips << endl;
	cout << "Total gallons used:              " << setw(10) << total_gallons << endl;
	cout << "Total number of miles travlled:  " << setw(10) << total_miles << endl;


	return 0;
}
