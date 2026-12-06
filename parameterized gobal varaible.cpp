
// this eaxmple show the usage of  gobal varaible through parameterized function

#include <iostream>
#include <conio.h>
using namespace std;
int addition(int,int);//function declaration /function prototype 
int mul(int,int);//function declaration /function prototype 
int num1 ,num2;
int main()
{
	cout<<"enter the value of num1 varaible::";
	cin>>num1;
	cout<<"enter the value of num2 varaible::";
	cin>>num2;
	cout<<"sum of two varaible ::"<<addition(num1,num2);//function called 
	cout<<endl;
	cout<<"multipation of two varaible ::"<<mul(num1,num1);//function called 
	return 0 ;
}
//defination of the function
int addition(int x,int y){
	int r =num1+num2;
	return r;
}
//defination of the function
int mul(int x,int y){
	int r =num1*num2;
	return r;
}
