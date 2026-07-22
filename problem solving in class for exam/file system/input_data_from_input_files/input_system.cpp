#include<bits/stdc++.h>
#include<fstream>
#include<string>
using namespace std;

struct database{

  int id;
  string name;
  string department;


};

// for the department check
     bool checkdepart(string department)
    {
         for(char c : department)
         {
            
        
         if(!isalpha(c) && c != ' ')
         {
        
            return false;
         }
        
        }

        return true;
         
    }




 
    // for the for the name check

    bool checkname(string name)
    {
        for(char n : name)
        {
            if(!isalpha(n) && n !=' ')
            {
                return false;
            }
        }

        return true;
    }


int main()
{

    database d;

   // input section from users:     
    cout << "Enter you Roll number : " << endl;
    cin >> d.id;
    cin.ignore();
    
    if(cin.fail())
     {
        cout << "you have to put the number as a input" << endl;
        return 0;
      }
    
// ------------------ name section

    cout << "Enter your name : " << endl;
    getline(cin , d.name);
    
    if(checkname(d.name))
    {
        cout << "valid" << endl;
    }

    else{
        

        cout << " not valid" << endl;
        return 0;
    }


//    ----------------------------- department section
   
    cout << "Enter you Department : " << endl;
    getline(cin, d.department);
    
    if(checkdepart(d.department))
    {
        cout << "Valid Department";
    }
    else
    {
        cout << "Invalid Department";
        return 0;
    }




// ---------------------------------------



 // creating the text file

       fstream file;
       string text;

         
       file.open("StudentDB.txt", ios::out | ios::app);

        // datafile the output section
          file << "ID : " << d.id << endl;
          file << "Name: " << d.name << endl;
          file << "Department : " << d.department << endl;

        
        
          file.close();
          cout << " file created sucessfully" << endl;


    return 0;
}