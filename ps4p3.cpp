#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int NumB;
	float CB, ship, total;

	cout << "Number of books to order: ";
	cin >> NumB;
	cout << "Cost per book: ";
	cin >> CB;


	total = NumB * CB;


	if (total > 50.00)
		ship = 0.00;
	else if (total <= 50.00)
		ship = 25.00;


	cout << setprecision(2) << fixed;
	cout << "The total amount for the books ordered is $" << total << endl;
	cout << "The shipping charge is $" << ship << endl;
	cout << "Your full total is $" << total + ship << endl;


	return 0;
}