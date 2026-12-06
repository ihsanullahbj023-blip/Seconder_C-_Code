
// this eaxmple show the usage of nonparameterized gobal varaible 

#include <iostream>
#include <conio.h>
using namespace std;
int addition();//function declaration /function prototype 
int mul();//function declaration /function prototype 
int num1 ,num2;
int main()
{
	cout<<"enter the value of num1 varaible::";
	cin>>num1;
	cout<<"enter the value of num2 varaible::";
	cin>>num2;
	cout<<"sum of two varaible ::"<<addition();//function called 
	cout<<endl;
	cout<<"multipation of two varaible ::"<<mul();//function called 
}
//defination of the function
int addition(){
	int r =num1+num2;
	return r;
}
//defination of the function
int mul(){
	int r =num1*num2;
	return r;
}
