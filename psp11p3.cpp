#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;
void CompMPG(float gal, float miles, float& MPG)
{
	MPG = miles / gal;

}
int main()
{
	float gal, miles, MPG;
	float SumGal = 0, SumMiles = 0;
	ifstream infile;

	infile.open("Trips.txt");

	while (!infile.eof())
	{
		infile >> gal >> miles;

		CompMPG(gal, miles, MPG);

		SumGal = SumGal + gal;
		SumMiles = SumMiles + miles;

		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Gallons used:      " << setw(10) << gal << endl;
		cout << "Miles travlled:    " << setw(10) << miles << endl;
		cout << "Miles per Gallon:  " << setw(10) << MPG << endl;
	}
	cout << endl;
	cout << "Total Gallons used:    " << setw(10) << SumGal << endl;
	cout << "Total Miles travlled:  " << setw(10) << SumMiles << endl;


	infile.close();
}