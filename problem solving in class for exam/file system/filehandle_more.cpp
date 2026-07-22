#include<bits/stdc++.h>
#include<fstream>
using namespace std;


int main()
{


    fstream filev2;

    filev2.open("data_file" , ios::in | ios::out | ios::app);

    filev2 << " Hello world";
    string pen;

    filev2.clear();
    filev2.seekg(0);

     while(filev2 >> pen)
     {
             
       if( pen == "Hello")
     {
         cout << " found this ";
         break;
    }
     else{

           cout << "not found";
     }
    
   }
    filev2.close();
 



    return 0;
}