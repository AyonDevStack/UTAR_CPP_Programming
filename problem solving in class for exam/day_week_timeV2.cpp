//(b) Suppose you wish to implement the algorithm you wrote in question 5 by writing a C/C++ program. How
//would you use the preprocessor directive ‘#define’ (for a constant)

#include <iostream>
#define WEEK 7

using namespace std;

int main()
{
    int days, weeks, remaining;

    cout << "Enter days: ";
    cin >> days;

    weeks = days / WEEK;
    remaining = days % WEEK;

    cout << "Weeks = " << weeks << endl;
    cout << "Days = " << remaining << endl;

    return 0;
}
