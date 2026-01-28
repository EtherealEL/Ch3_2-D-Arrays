

#include <iostream>
using namespace std;




int main()
{
//declare constants for rows and columns
	//Declare 2D array seats [ROWA][COLS]
	//ask user to enter seat/roll numbers for each position
	//use nested loops
	//outer loops for rows
	//inner loops for columns
	//print the seating chart in table format using \t



	const int ROWS = 3; 
	const int COLS = 4;
	int seats[ROWS][COLS];


	cout << "Enter roll numbers for a 3x4 seating chart: \n";

	//nested loop for input
	for (int row = 0; row < ROWS; row++)
	{
		for (int col = 0; col < COLS; col++)
		{
			cout << "Seat [" << row << "][" << col << "]: ";
			cin >> seats[row][col];
		}
	}

	//nested loop for output
	cout << "\nSeating Chart\n";

	for (int row = 0; row < ROWS; row++)
	{
		for (int col = 0; col < COLS; col++)
		{
			cout << seats[row][col] << "\t";
		}
		cout << endl;
	}


	return 0;
}

