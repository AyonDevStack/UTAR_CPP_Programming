#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct datas {
    int id;
    int roll;
    string name;
    string programme;
};

int main()
{
    datas d;

    ifstream datafile("data_file2", ios::in | ios::out);   // ifstream = read-only by default
    string textPen;



    cout << "ID: " << d.id << endl;
    cout << "Roll: " << d.roll << endl;
    cout << "Name: " << d.name << endl;
    cout << "Programme: " << d.programme << endl;

    datafile.close();
    return 0;
}