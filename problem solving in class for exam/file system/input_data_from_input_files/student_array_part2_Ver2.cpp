// this code u gave it is still not printing : 
#include <bits/stdc++.h>
#include <fstream>
using namespace std;



//=========================================================

// Structure to store student information

//=========================================================

#include "Student.h"


//=========================================================

// Function: Check whether the department contains only

// alphabet letters and spaces.

//=========================================================

bool checkDepartment(const string &department)

{

    for (char d : department)

    {

        if (!isalpha((unsigned char)d) && d != ' ')

        {

            return false;

        }

    }



    return true;

}



//=========================================================

// Function: Check whether the name contains only

// alphabet letters and spaces.

//=========================================================

bool checkName(const string &name)

{

    for (char n : name)

    {

        if (!isalpha((unsigned char)n) && n != ' ')

        {

            return false;

        }

    }



    return true;

}



int main()

{

    string choice;



    //=====================================================

    // Vector stores all students loaded from file

    // and newly added students.

    //

    // CHANGED:

    // Using vector instead of Database student[10000]

    // because vector grows automatically and avoids

    // wasting memory.

    //=====================================================



    vector<Database> student;



    //=====================================================

    // FILE READING SECTION

    //=====================================================



    ifstream readFile("arrayDB.txt");



    if (readFile.is_open())

    {

        Database temp;



        string label;

        string colon;



        //=================================================

        // Read one complete student record each loop.

        //=================================================



        while (true)

        {

            // Read "ID"



            readFile >> label;



            // CHANGED:

            // Stop if end of file is reached.



            if (readFile.eof())

            {

                break;

            }



            // Read ":"

            readFile >> colon;



            // Read student ID

            readFile >> temp.ID;



            // Read "Name"

            readFile >> label;



            // Read ":"

            readFile >> colon;



            // Read full name (supports spaces)

            getline(readFile >> ws, temp.name);



            // Read "Department"

            readFile >> label;



            // Read ":"

            readFile >> colon;



            // Read full department

            getline(readFile >> ws, temp.department);



            //=================================================

            // CHANGED:

            // Only save if the record was read successfully.

            //=================================================



            if (!readFile.fail())

            {

                student.push_back(temp);

            }

        }



        readFile.close();

    }

    else

    {

        cout << "Unable to open arrayDB.txt" << endl;

    }



    //=====================================================

    // MENU

    //=====================================================



    cout << R"(Please select the number to proceed :



            1. Add your Details
            2. Show your Details
            3. Search Your Details
            4. Update Your Details
            5. Delete Your Details
            6. Exit
                    


)";



    cout << "Number : ";

    cin >> choice;



    Database student_details;



    //=====================================================

    // ADD STUDENT

    //=====================================================



    if (choice == "1")

    {

        cout << "Enter your ID : ";

        cin >> student_details.ID;



        // CHANGED:

        // Check whether ID is numeric.



        if (cin.fail())

        {

            cout << "Please enter numbers only." << endl;

            return 0;

        }



        cout << "ID accepted." << endl;



        // CHANGED:

        // Remove leftover newline before getline()



        cin.ignore(numeric_limits<streamsize>::max(), '\n');



        cout << "Enter Your Name : ";

        getline(cin, student_details.name);



        if (!checkName(student_details.name))

        {

            cout << "Invalid Name." << endl;

            return 0;

        }



        cout << "Valid name accepted." << endl;



        cout << "Enter Your Department : ";

        getline(cin, student_details.department);



        if (!checkDepartment(student_details.department))

        {

            cout << "Invalid Department." << endl;

            return 0;

        }



        cout << "Valid Department." << endl;



        //=================================================

        // Store into vector

        //=================================================



        student.push_back(student_details);



        cout << "Details added successfully." << endl;



        //=================================================

        // FILE WRITING SECTION

        //=================================================



        // CHANGED:

        // ios::app keeps previous records and

        // only adds the new record.



        ofstream studentDataBases("arrayDB.txt", ios::app);



        if (!studentDataBases)

        {

            cout << "Cannot open file." << endl;

            return 0;

        }



        studentDataBases << "ID : " << student_details.ID << endl;

        studentDataBases << "Name : " << student_details.name << endl;

        studentDataBases << "Department : " << student_details.department << endl;



        studentDataBases.close();



        cout << "Your details have been saved successfully." << endl;

    }



    //=====================================================

    // DISPLAY ALL STUDENTS

    //=====================================================



    else if (choice == "2")

    {

        if (student.empty())

        {

            cout << "No data available." << endl;

        }

        else

        {

            cout << "\n========== Student List ==========\n\n";



            for (size_t i = 0; i < student.size(); i++)

            {

                cout << "ID         : " << student[i].ID << endl;

                cout << "Name       : " << student[i].name << endl;

                cout << "Department : " << student[i].department << endl;

                cout << "----------------------------------" << endl;

            }

        }

    }



 //  search Option to find the data


    else if (choice == "3")
    {

        int searchID;
        cout << " Add your ID : " << endl;
        cin >> searchID;



        bool found = false;


        for (int i = 0; i < student.size(); i++)
        {
           if(student[i].ID == searchID)
           {
                  cout << "Found!" << endl;

            cout << "ID : " << student[i].ID << endl;
            cout << "Name : " << student[i].name << endl;
            cout << "Department : " << student[i].department << endl;

            found = true;
            break;
           }
 
  
        }
        
 
    if(found == false)
    {
        cout << "Student not found." << endl;
    }
      

    }



else if(choice == "4")
{

    updateStudent(student);

}



else if(choice == "5")
{

    deleteStudent(student);

}


    //=====================================================

    // EXIT

    //=====================================================



    else if (choice == "6")

    {

        cout << "Thank you." << endl;

        return 0;

    }



    //=====================================================

    // INVALID MENU

    //=====================================================



    else

    {

        cout << "Invalid choice." << endl;

    }



    return 0;

}