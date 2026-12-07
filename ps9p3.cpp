#include <iostream>
#include <iomanip>
using namespace std;
float CompMilesPerGal(float Miles, float G)
{
	float MPG;

	MPG = Miles / G;

	return MPG;
}

float CompGasCost(float G)
{
	float G_Cost;

	G_Cost = G * 3.50;

	return G_Cost;
}

int main()
{
	string city;
	float Miles, G, MPG, G_Cost; //inside
	float TotalG_Cost = 0; //outside

	cout << "Enter city destenation (ctrl+z to stop): ";
	cin >> city;

	while (!cin.eof())
	{
		cout << "Enter miles travlled: ";
		cin >> Miles;
		cout << "Enter gallons used: ";
		cin >> G;

		MPG = CompMilesPerGal(Miles, G);
		G_Cost = CompGasCost(G);

		TotalG_Cost = TotalG_Cost + G_Cost;

		cout << setprecision(2) << fixed;
		cout << "City:              " << setw(10) << city << endl;
		cout << "Miles per Gallon:  " << setw(10) << MPG << endl;
		cout << "Gas Cost:         $" << setw(10) << G_Cost << endl;
		cout << endl;

		cout << "Enter city destenation (ctrl+z to stop): ";
		cin >> city;
	}
	cout << endl;
	cout << "The total cost of gas was: $" << setw(10) << TotalG_Cost << endl;


	return 0;
}