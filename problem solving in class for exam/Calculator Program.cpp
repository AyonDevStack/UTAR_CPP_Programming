//
//Write a program that asks the user to enter two integer numbers and displays the result of the addition,
//subtraction, multiplication, division, and modulus of the two numbers. Include the following variable
//declarations in your program.

#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    int add_result, sub_result, mul_result, mod_result;
    double div_result;

    cout << "Enter two integers: ";
    cin >> num1 >> num2;

    add_result = num1 + num2;
    sub_result = num1 - num2;
    mul_result = num1 * num2;
    mod_result = num1 % num2;

    div_result = (double)num1 / num2;  // type casting

    cout << "Addition = " << add_result << endl;
    cout << "Subtraction = " << sub_result << endl;
    cout << "Multiplication = " << mul_result << endl;
    cout << "Division = " << div_result << endl;
    cout << "Modulus = " << mod_result << endl;

    return 0;
}
