
// Write a program that asks the user to enter a temperature in degrees Celsius and converts it to degrees
// Fahrenheit. Formula for conversion to Fahrenheit:
// 32
// 5
// 9
// f = c +
// The program’s design should use main and at least the THREE(3) functions described below:
// i. Read a temperature in degrees Celsius from the keyboard.
// ii. Convert the temperature in degrees Celsius to degrees Fahrenheit.
// iii. Display the results

#include <iostream>
using namespace std;

// Function prototypes
double read_temperature();
double convert_temperature(double celsius);
void display_result(double celsius, double fahrenheit);


int main()
{
    double celsius;
    double fahrenheit;

    celsius = read_temperature();

    fahrenheit = convert_temperature(celsius);

    display_result(celsius, fahrenheit);

    return 0;
}


// Function 1: Read Celsius temperature
double read_temperature()
{
    double c;

    cout << "Enter temperature in Celsius: ";
    cin >> c;

    return c;
}


// Function 2: Convert Celsius to Fahrenheit
double convert_temperature(double celsius)
{
    return (9.0 / 5.0) * celsius + 32;
}


// Function 3: Display result
void display_result(double celsius, double fahrenheit)
{
    cout << celsius << " Celsius = "
         << fahrenheit << " Fahrenheit" << endl;
}   