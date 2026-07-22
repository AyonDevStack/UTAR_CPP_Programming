#include<bits/stdc++.h>
#include<fstream>
using namespace std;

int main()
{
    fstream file;

    string text;

    file.open("student.txt", ios::in | ios::out | ios::trunc);

    file << "This is the student database\n";
    file << "You will find all the databases in here for accommodation\n";

    file.flush();   // save written data

    file.seekg(0);  // move reading position to beginning

    getline(file, text);

    cout << text;

    file.close();

    return 0;
}