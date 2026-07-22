//. Refer to the algorithm you wrote for Part A question 5. Starting with the algorithm steps as comments in the program,
// complete the program for the problem.

#include <iostream>
using namespace std;

int main()
{
    // START
    // INPUT total_days
    // weeks = total_days / 7
    // days = total_days % 7
    // OUTPUT weeks and days

    int total_days, weeks, days;

    cout << "Enter number of days: ";
    cin >> total_days;

    weeks = total_days / 7;
    days = total_days % 7;

    cout << "Weeks = " << weeks << endl;
    cout << "Days = " << days << endl;

    // END

    return 0;
}
