#include<bits/stdc++.h>
using namespace std;

void isEven( int a)
{

    if ( a % 2 == 0)
    {
        cout << " odd number";
    }
    else{
        cout << "this is even";
    }


}



int main()
{
  
    cout << "Find Even Number" << endl;
    int a;
    cout << " Enter the number : ";
    cin >> a;
    isEven(a);


    return 0;
}