#include <iostream>
using namespace std;

// Function prototypes
void getMarks(float marks[], int size);
float calculateAverage(float marks[], int size);
void displayMarks(float marks[], int size, float average);

int main()
{
    const int SIZE = 5;
    float marks[SIZE];
    float average;

    getMarks(marks, SIZE);

    average = calculateAverage(marks, SIZE);

    displayMarks(marks, SIZE, average);

    return 0;
}

// Function to get student marks
void getMarks(float marks[], int size)
{
    for(int i = 0; i < size; i++)
    {
        cout << "Enter mark for student " << i + 1 << ": ";
        cin >> marks[i];
    }
}

// Function to calculate average marks
float calculateAverage(float marks[], int size)
{
    float total = 0;

    for(int i = 0; i < size; i++)
    {
        total += marks[i];
    }

    return total / size;
}

// Function to display marks and average
void displayMarks(float marks[], int size, float average)
{
    cout << "\nStudent Marks:\n";

    for(int i = 0; i < size; i++)
    {
        cout << "Student " << i + 1 << ": "
             << marks[i] << endl;
    }

    cout << "Average Marks: " << average << endl;
}
