#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

struct Cars
{
	string model;
	string make;
	float MSRP;
};

void display_car(Cars car_i[])
{
	int i;

	cout << setprecision(2) << fixed;

	for (i = 0; i < 10; i++)
	{
		cout << car_i[i].make << " " << car_i[i].model << " MSRP: " << car_i[i].MSRP << endl;
	}
}

int main()
{
	Cars car_i[10];
	int i = 0;
	ifstream infile;

	infile.open("Auto.txt");


	while (!infile.eof())
	{
		infile >> car_i[i].make >> car_i[i].model >> car_i[i].MSRP;

		i = i + 1;
	}

	infile.close();

	display_car(car_i);

	return 0;
}