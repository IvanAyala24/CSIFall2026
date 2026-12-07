#include <iostream>
#include <iomanip>
#include "p14p2_computer.h"
using namespace std;
int main()
{
	computer mycomputer;

	mycomputer.computer_make("Lenovo");
	//mycomputer.computer_model();
	mycomputer.computer_CPU("intel");
	mycomputer.computer_RAM(32);
	mycomputer.computer_HD("SSD");
	mycomputer.computer_type("Laptop");

	
	cout << mycomputer.computer_model() << endl;

	cout << setprecision(2) << fixed;
	cout << "Cost is $" << mycomputer.computer_cost() << endl;


	return 0;
}