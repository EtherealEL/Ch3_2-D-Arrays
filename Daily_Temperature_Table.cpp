
#include <iostream>
using namespace std;





int main()
{

	//Record temp for 3 cities over 4 days 3x4
	//input temps
	//print as table

	
	///rows = cities
	//columms = days

	const int cities = 3;
	const int days = 4;

	int temp[cities][days];

	cout << "Enter temperatures for 3 cities over 4 days: ";


	for (int row = 0; row < cities; row++)
	{
		cout << "\n";
		cout << "City " << (row + 1) << ":\n";

		for (int col = 0; col < days; col++)
		{
			cout << "  Day  " << (col + 1) << ": ";
			cin >> temp[row][col];
		}
	}

	cout << "Temperature Table: " << endl;

	for (int row = 0; row < cities; row++)
	{
		for (int col = 0; col < days; col++)
		{
			cout << temp[row][col] << "\t";
		}
		cout << endl;
	}
	
	return 0;

}

