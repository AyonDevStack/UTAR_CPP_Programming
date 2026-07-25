//=========================================================
// Function: Save Updated Data into File
//
// Used after Update and Delete.
// It clears old file data and writes the latest data.
//=========================================================
// this code u gave it is still not printing : 
#include "Student.h"
#include <fstream>

using namespace std;


void saveFile(vector<Database> &student)
{

    ofstream writeFile("arrayDB.txt", ios::trunc);


    if(!writeFile)
    {
        cout << "Cannot open file." << endl;
        return;
    }



    for(int i = 0; i < student.size(); i++)
    {

        writeFile << "ID : "
                  << student[i].ID
                  << endl;


        writeFile << "Name : "
                  << student[i].name
                  << endl;


        writeFile << "Department : "
                  << student[i].department
                  << endl;


    }


    writeFile.close();

    cout << "File updated successfully." << endl;

}



//=========================================================
// Function: Update Student Information
//
// User enters ID.
// Program searches that ID.
// If found, change name and department.
//=========================================================

void updateStudent(vector<Database> &student)
{

    int searchID;

    bool found = false;


    cout << "Enter Student ID to update : ";
    cin >> searchID;



    for(int i = 0; i < student.size(); i++)
    {

        if(student[i].ID == searchID)
        {

            found = true;


            cout << "\nStudent Found\n";


            cout << "Old Name : "
                 << student[i].name
                 << endl;


            cout << "Old Department : "
                 << student[i].department
                 << endl;



            cin.ignore();



            cout << "\nEnter New Name : ";
            getline(cin, student[i].name);



            cout << "Enter New Department : ";
            getline(cin, student[i].department);



            cout << "\nStudent updated successfully."
                 << endl;



            break;

        }

    }



    if(found == false)
    {

        cout << "Student not found." << endl;

    }
    else
    {
        saveFile(student);
    }

}




//=========================================================
// Function: Delete Student Information
//
// User enters ID.
// Program removes that student from vector.
//=========================================================

void deleteStudent(vector<Database> &student)
{

    int searchID;

    bool found = false;



    cout << "Enter Student ID to delete : ";
    cin >> searchID;



    for(int i = 0; i < student.size(); i++)
    {

        if(student[i].ID == searchID)
        {

            found = true;



            // Remove student from vector
            student.erase(student.begin() + i);



            cout << "Student deleted successfully."
                 << endl;



            break;

        }

    }



    if(found == false)
    {

        cout << "Student not found." << endl;

    }
    else
    {
        saveFile(student);
    }

}