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
