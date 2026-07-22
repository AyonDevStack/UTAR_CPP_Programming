#include<bits/stdc++.h>
#include<fstream>
using namespace std;


int main()
{

   fstream file;
   string text;
   file.open("part2" , ios::in | ios::out);
   file<< "this is the part two learn\n";
   
   file.flush();

   file.seekg(0);
   getline(file,text);
    
   cout<<text;
    file.close();
  

    return 0;
}