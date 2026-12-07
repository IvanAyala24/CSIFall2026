#include <iostream>
#include <iomanip>
using namespace std;

void CompPost(float W, int code, float& post, float& area_char, float& W_char)
{
	float WPoz;
	
	if (W > 100)
		WPoz = 0.02;
	else if (W > 50)
		WPoz = 0.03;
	else
		WPoz = 0.05;

	W_char = W * (WPoz);

	if (code == 60171)
		area_char = 2.00;
	else if (code == 60172)
		area_char == 2.50;
	else if (code == 60635)
		area_char = 3.00;
	else
		area_char = 5.00;

		post = W_char + area_char;

}

int main()
{
	int code;
	float W, post, area_char, W_char;
	int NumPost = 0;
	
	cout << "Enter the weight of the package, (ctrl+z to stop): ";
	cin >> W;

	while (!cin.eof())
	{
		cout << "Enter zip code, (60171, 60172, 60635, etc.): ";
		cin >> code;

		CompPost(W, code, post, area_char, W_char);

		NumPost = NumPost + 1;

		cout << endl;
		cout << setprecision(2) << fixed;
		cout << "Area charge:   $" << setw(10) << area_char << endl;
		cout << "Weight charge: $" << setw(10) << W_char << endl;
		cout << "Postage:       $" << setw(10) << post << endl;
		cout << endl;

		cout << "Enter the weight of the package, (ctrl+z to stop): ";
		cin >> W;
	}
	cout << endl;
	cout << "The total number of postages is: " << setw(10) << NumPost << endl;

	return 0;
}