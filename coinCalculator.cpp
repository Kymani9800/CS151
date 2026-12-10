
#include <iostream>
#include <iomanip>
using namespace std;

// Name: Kymani Toney Hamilton

// This function calculates the total dollar amount
double theDollarAmount(int halfDollars, int quarters,
                       int dimes, int nickels, int pennies)
{
    // Convert all coins into cents
    int totalCents = (halfDollars * 50) +
                     (quarters * 25) +
                     (dimes * 10) +
                     (nickels * 5) +
                     (pennies * 1);

    // Convert cents into dollars and return the amount
    return totalCents / 100.0;
}

int main()
{
    // Declare variables for each type of coin
    int halfDollars, quarters, dimes, nickels, pennies;

    // Ask the user to enter the number of coins
    cout << "Enter your total coins" << endl;

    cout << "Half-dollars: ";
    cin >> halfDollars;

    cout << "Quarters: ";
    cin >> quarters;

    cout << "Dimes: ";
    cin >> dimes;

    cout << "Nickels: ";
    cin >> nickels;

    cout << "Pennies? ";
    cin >> pennies;

    // Call the function to calculate the total amount
    double total = theDollarAmount(halfDollars, quarters,
                                   dimes, nickels, pennies);

    // Display the total with exactly two decimal places
    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Total amount of money you have: $" << total << endl;

    return 0;
}
