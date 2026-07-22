#include<bits/stdc++.h>
using namespace std;

int main()
{
	
	string name = "Ali";
	double pi = 3.14159265;

    cout << fixed << setprecision(2) << pi;
	cout << " Name " << setw(10) << name << endl;
	
  //	"Ali" has 3 characters. 
  //    setw(10) reserves 10 spaces.
  //    So 7 spaces are added before "Ali"
  
//  fixed tells C++ to use normal decimal notation.
//setprecision(2) now means 2 digits after the decimal point.
	
	
	return 0;
}
