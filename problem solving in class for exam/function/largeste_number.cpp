#include<bits/stdc++.h>
using namespace std;

void num(int a , int b)
{
    if (a > b)
    {
        cout << " a is bigger";
    }
    else if (b>a) {

        cout << "b is biggerr ";
    }
    
}

int main()
{    
    int a; 
    int b;
    cout << "Enter the two numbers : ";
    cin >> a >> b ;
    num(a,b);

    return 0;
}