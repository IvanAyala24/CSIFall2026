#include <iostream>
using namespace std;
int main ()
{
	float ExS1, ExS2, SW1, SW2, T;
	const double first_exam = 0.6, second_exam = 0.4;
	
	cout << "Enter two Exam Scores: ";
	cin >> ExS1 >> ExS2;

	SW1 = ExS1 * first_exam;
	SW2 = ExS2 * second_exam;
	T = SW1 + SW2;

	cout << "The total combined score is " << T << endl;

	return 0;
}