#include<bits/stdc++.h>
#include<fstream>
using namespace std;

struct student_array
{
    int ID;
    string name;
    string department;
    
};



// naming function section : 

bool checkName(string name)
{
    for ( char n : name)
    {
        if(!isalpha(n) && n !=' ')
        {
            return false;
        }

        
    
    }

   return true ;

}
// ------------------




// start the department section : 


bool checkdepartment(string department)
{

    for(char d : department)
    {
        if(!isalpha(d) && d !=' ')
        {
            return false;
        }

    }

        return true ; 



}


int main()
{

    student_array s;

    // student ID section : 
    cout << "Enter you class ID : " <<endl;
    cin >> s.ID;
    cin.ignore();

    if(cin.fail())
    {
        cout << "Please Enter you ID as a number : ";
        return 0;
    }


// naming section : 
        cout << "Enter your name : " << endl;
        cin >> s.name;

        if(checkName(s.name))
        {
            cout << "valid"<< endl;
        }
        else{
            cout << " not valid" << endl;
        }



// department section : 


     
   cout << " Enter your Department : " << endl;
   cin >> s.department;

   if(checkdepartment(s.department))
{ 

    cout << " valid " << endl;
}
    else{


        cout << " not valid " << endl;
    }



 // Display section to see the Data:
   int searchID;
  cout << "Enter the ID to see Your Details : " << endl;
  cin >> searchID;










//    file system to store data 


               fstream studentArray;
               string text;

               studentArray.open("arrayDB.txt", ios::out | ios::app);

              student_array student[100];
              int count = 0;
              student[count] = s;
              count++; 
             for (int i = 0; i < count; i++)
             {         
                 
                    studentArray << "ID: " << student[i].ID << endl;
                    studentArray << "Name: " << student[i].name << endl;
                    studentArray << "Department: " << student[i].department << endl;

                    studentArray << endl;
             }
             
               studentArray.close();
                cout << " file created sucessfully" << endl;


                // to display the data 

                for(int i = 0; i<count ; i++)
                {
                      
                    if(student[i].ID == searchID)
                    {
                        
                    cout << "ID: " << student[i].ID << endl;
                    cout << "Name: " << student[i].name << endl;
                    cout << "Department: " << student[i].department << endl;
                    }


                }


               







    return 0;
}