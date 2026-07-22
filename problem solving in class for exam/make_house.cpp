#include <iostream>
using namespace std;

int main()
{
    int height = 5;

    // Roof using nested loops
    for (int i = 1; i <= height; i++)
    {
        // Print spaces before ^
        for (int j = height; j > i; j--)
        {
            cout << " ";
        }

        // Print ^ characters
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "^";
        }

        cout << endl;
    }


    // House body using nested loops
    for (int i = 1; i <= 5; i++)
    {
        cout << " ";

        for (int j = 1; j <= 9; j++)
        {
            if (i == 1 || i == 5 || j == 1 || j == 9)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}
