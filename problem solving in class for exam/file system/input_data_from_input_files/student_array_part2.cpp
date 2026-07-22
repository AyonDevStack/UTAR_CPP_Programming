#include<bits/stdc++.h>
#include<fstream>
using namespace std;


struct Database
{
    int ID;
    string name;
    string department;
};



// check the department section
bool checkDepartment(string department)
{
    for(char d : department)
    {
        if(!isalpha(d) && d != ' ')
        {
            return false;
        }
    }

    return true;
}



// check the naming section
bool checkName(string name)
{
    for(char n: name)
    {
        if(!isalpha(n) && n != ' ')
        {
            return false;
        }
    }

    return true;
}



int main()
{

    string choice;


    Database student[10000];

    int count = 0;



  
    fstream readFile;

    readFile.open("arrayDB.txt", ios::in);


    if(readFile.is_open())
    {
        while(readFile >> student[count].ID
                      >> student[count].name
                      >> student[count].department)
        {
            count++;
        }

        readFile.close();
    }

    // =========================================================




    cout << R"(Please select the number to proceed :

            choice the number :
            1. Add you Details
            2. Show your Details
            3. Exit


     )" << endl;


    cout << " Number : ";
    cin >> choice;



    Database student_details;



    // Add student details

    if(choice == "1")
    {

        cout << "Enter your ID : " << endl;
        cin >> student_details.ID;



        // BUG FIX:
        // cin.fail() must be checked before cin.ignore()
        if(cin.fail())
        {
            cout << "Please Enter the number only" << endl;
            return 0;
        }

        else
        {
            cout << "ID accepted" << endl;
        }



        cout << "Enter Your Name : " << endl;
        cin >> student_details.name;



        if(checkName(student_details.name))
        {
            cout << "Valid name accepted" << endl;
        }
        else
        {
            cout << "Not valid name" << endl;
            return 0;
        }



        cout << "Enter Your Department : " << endl;
        cin >> student_details.department;



        if(checkDepartment(student_details.department))
        {
            cout << "Valid Department" << endl;
        }

        else
        {
            cout << "It is not valid" << endl;
            return 0;
        }



        // Store new input into array

        student[count] = student_details;

        count++;


        cout << "Details added successfully" << endl;

    }



    // Display section

    else if(choice == "2")
    {


        if(count == 0)
        {
            cout << "No data available" << endl;
        }



        for(int i = 0; i < count; i++)
        {

            cout << "ID : "
                 << student[i].ID << endl;


            cout << "Name : "
                 << student[i].name << endl;


            cout << "Department : "
                 << student[i].department << endl;


            cout << "--------------------" << endl;

        }

    }




    else if(choice == "3")
    {

        return 0;

    }



    else
    {

        cout << "Not valid input";

    }





    // ================= FILE WRITING SECTION =================


    fstream studentDataBases;


   
    studentDataBases.open("arrayDB.txt", ios::out | ios::app);



    if(!studentDataBases)
    {
        cout << "File cannot open";
        return 0;
    }




    for(int i = 0; i < count; i++)
    {

        studentDataBases <<"ID : " << student[i].ID << " "
                         << "Name : " << student[i].name << " "
                         << "Department : " << student[i].department
                         << endl;

    }



    studentDataBases.close();



    if(choice == "1")
    {
        cout << "Your Details is added";
    }



    return 0;
}