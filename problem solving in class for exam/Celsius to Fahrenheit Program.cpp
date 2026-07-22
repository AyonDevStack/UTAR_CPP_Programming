#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double celsius, fahrenheit;

    cout << "Celsius: ";
    cin >> celsius;

    fahrenheit = (9.0 / 5.0) * celsius + 32;

    cout << "Celsius     Fahrenheit" << endl;
    cout << fixed << setprecision(2);
    cout << celsius << "        " << fahrenheit << endl;

    return 0;
}
