#include <iostream>
using namespace std;

// Constants
const int cashiers = 3;
const int days = 4;


//functions initialization
void read_sales(double sales[cashiers][days]);
void analyze_sales(double sales[cashiers][days]);




int main()
{
    double sales[cashiers][days];

    //call functions
    read_sales(sales);
    analyze_sales(sales);

    return 0;
}



void read_sales(double sales[cashiers][days])
{
    cout << "Enter sales for 3 cashiers and 4 days:\n";

    for (int row = 0; row < cashiers; row++)
    {
        cout << "Cashier " << (row + 1) << ":\n";
        for (int col = 0; col < days; col++)
        {
            cout << "  Day " << (col + 1) << ": ";
            cin >> sales[row][col];
        }
    }
}

void analyze_sales(double sales[cashiers][days])
{
    cout << "\nSales Analysis:\n";

    double highest_total = 0;
    int best_cashier = 0;

    for (int row = 0; row < cashiers; row++)
    {
        double total = 0;
        double max_value = sales[row][0];
        int beat_day = 0;

        for (int col = 0; col < days; col++)
        {
            total += sales[row][col];

            if (sales[row][col] > max_value)
            {
                max_value = sales[row][col];
                beat_day = col;
            }
        }

        cout << "Cashier " << (row + 1) << ":\n";
        cout << "  Total Sales = " << total << endl;
        cout << "  Best Day = Day " << (beat_day + 1)
            << " (Sales = " << max_value << ")\n";

        if (row == 0 || total > highest_total)
        {
            highest_total = total;
            best_cashier = row;
        }
    }

    cout << "\nBest Overall Cashier: Cashier "
        << (best_cashier + 1)
        << " with total sales = "
        << highest_total << endl;
}
//I looked up how to do this one and tried to do it like we had done the previous codes. The program solution didn't seem right