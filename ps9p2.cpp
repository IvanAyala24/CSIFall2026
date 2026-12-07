#include <iostream>
#include <iomanip>
using namespace std;
float CompBatAvg(float NumBats, float NumHits)
{
	float BatAvg;

	BatAvg = NumBats / NumHits;

	return BatAvg;
}

int main()
{
	string Lname;
	float NumBats, NumHits; //inside
	float BatAvg;//inside
	float TotalPlayers = 0; //outside

	cout << "Enter player's last name (ctrl+z to stop): ";
	cin >> Lname;

	while (!cin.eof())
	{
		cout << "Enter number of bats: ";
		cin >> NumBats;
		cout << "Enter number of hits: ";
		cin >> NumHits;
		cout << endl;

		BatAvg = CompBatAvg(NumBats, NumHits);

		TotalPlayers = TotalPlayers + 1;


		cout << setprecision(2) << fixed;
		cout << Lname << "'s batting average was: " << BatAvg << endl;

		cout << "Enter player's last name (ctrl+z to stop): ";
		cin >> Lname;
	}
	cout << endl;
	cout << "The total number of players was: " << setw(10) << TotalPlayers << endl;


	return 0;
}