#include<iostream>
#include<stdio.h>
using namespace std ;
int main()
{
//	char ch ;
//	cout<<"enter for any key\n";
//	ch==getch();
//	cout<<"you have entered ::"<<ch<<endl;


     //implicit type casting
/**
  double a = 3;
  int b= 3.14156;
  int sum = a+b;
  cout<<sum;
*/ 

// Explicit type casting 
/**
    int x ;
   float pi = 3.14;
   x = (int)pi;

  cout<<pi;
*/

int x ;
cout<<"enter a number";
cin>>x;
if(x>50)
{
	if(x>100)
	  cout<<x<<"is greater than 100"<<endl;
	  else
	  cout<<x<<"is b/w 50 and 100"<<endl;
}

else
cout<<x<<"is less than 50";0
	
	return 0 ;
	
}
