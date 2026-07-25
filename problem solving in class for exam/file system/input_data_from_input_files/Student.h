#ifndef STUDENT_H
#define STUDENT_H


#include <iostream>
#include <vector>

using namespace std;


//=========================================================
// Structure to store student information
//=========================================================

struct Database
{

    int ID;

    string name;

    string department;

};



//=========================================================
// Function declarations
//=========================================================

void saveFile(vector<Database> &student);

void updateStudent(vector<Database> &student);

void deleteStudent(vector<Database> &student);


#endif