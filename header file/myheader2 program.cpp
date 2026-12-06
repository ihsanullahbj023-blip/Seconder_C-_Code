/*
How to use and develop a user defined header file in aour program.
*/

#include<iostream>

#include"myheader2.h";
using namespace std ;

int main()
{
	int num1,num2;
	cout<<"pelase enter the num1 value:: ";
	cin>>num1;
	
    cout<<"pelase enter the num2 value:: ";
	cin>>num2;
	cout<<endl;
	system("cls");
	
	
	cout<<"------The result of header file-------- "<<endl;
	cout<<"      --------------------------\n\n";
	
	
	cout<<"The multipliction num1 and num2 varaible::    "<<multiplication(num1,num2)<<endl;
	cout<<"The addition num1 and num2 varaible::         "<<addition(num1,num2)<<endl;
	cout<<"The subtraction num1 and num2 varaible::      "<<subtraction(num1,num2)<<endl;	
}
