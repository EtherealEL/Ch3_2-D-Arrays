

#include <iostream>
using namespace std;



int main()
{

	//copy data from one table to another
	//input table_A[2][3], copy into table_B[2][3]
	//print table_B
	//use nested loops to copy

	//table_B[2][3] = table_A[2][3]

	const int ROWS = 2;
	const int COLS = 3;

	int table_a[ROWS][COLS];
	int table_b[ROWS][COLS];


	cout << "Enter values for matrix A: (2x3):\n";

	for (int row = 0; row < ROWS; row++)
	{

		for (int col = 0; col < COLS; col++)
		{
			cout << "A[" << row << "][" << col << "]: ";
				cin >> table_a[row][col];

		}
	}

	//copying A into B

	for (int row = 0; row < ROWS; row++)
	{

		for (int col = 0; col < COLS; col++)
		{
			table_b[row][col] = table_a[row][col];
		}
	}

	cout << "\nMatrix B (Copy of Matrix A):\n";

	for (int row = 0; row < ROWS; row++)
	{
		for (int col = 0; col < COLS; col++)
		{
			cout << table_b[row][col] << "\t";
		}
		cout << endl;
	}

	return 0;
}
