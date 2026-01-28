
#include <iostream>
using namespace std;




int main()
{

	//what is the highest mark scored by each student

//1. INPUT
//input all marks into the marks array
//use nested loops
//fill the array row by row

//2. PROCESS one student at a time
//for each row: 
// - Look at all 3 subject marks
// - Find highest value in that row



	const int STUDENTS = 3;
	const int SUBJECTS = 4;

	int marks[STUDENTS][SUBJECTS];


	cout << "Enter marks for 3 students and 4 subjects:\n";

	for (int row = 0; row < STUDENTS; row++)
	{
		cout << "Student " << (row + 1) << ":\n";
		for (int col = 0; col < SUBJECTS; col++)
		{
			cout << "  Subject " << (col + 1) << ":";
			cin >> marks[row][col];
		}

	}

	cout << "Highest mark for each student:\n";
	for (int row = 0; row < STUDENTS; row ++)
	{
		int max_value = marks[row][0];
		for (int col = 0; col < SUBJECTS; col++)
		{
			if (marks[row][col] > max_value)
				max_value = marks[row][col];
		}
		cout << "Student " << (row + 1) << " highest mark = " << max_value << endl;
	}


	return 0;
}

