#include<bits/stdc++.h>
using namespace std;


int main()
{
	
	int n;
	cin >> n;
	int a[n];  // this is the size of array as a input
	
	for(int i = 0; i<n; i++)
	{
		
		cin >> a[i];
		
	}
	
	int bigernumber = a[0];  // we can 0 also but , a[0] this one is for negative value
	
	for(int i = 0; i<n; i++)
	{
		
		if(a[i]>bigernumber)
	   {
	   	
	   	  bigernumber = a[i];
	   	
	   }
	   
	   
	 
	}
	
	
	
	  cout << bigernumber << endl;
	
	
	
	return 0;
}
