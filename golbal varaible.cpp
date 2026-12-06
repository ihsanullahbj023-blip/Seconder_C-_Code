#include <iostream>
#include <conio.h>
using namespace std;
int sum();  //declaration of sum()funcation or function prototype 
int  mul ();//declaration of mul()funcation or function prototype
int num1,num2;//global varaible
int main()
{
	sum();// this is a calling 
	mul();
	
}
       //definiton of sum function 
int sum()
{
	int reslut ;
	cout<<"enter the value of num1 varaible::\n";
	cin>>num1;
	cout<<"enter the value of num2 varaible::\n";
	cin>>num2;
	reslut =num1+num2;
	cout<<"SUM OF TWO VARAIBLE ::"<<reslut<<endl;
	return 0 ;
	
}
       //definiton of multipation function 
int mul()
{
	int reslut;
	cout<<"enter the value of num1 varaible::\n";
	cin>>num1;
	cout<<"enter the value of num2 varaible::\n";
	cin>>num2;
	reslut =num1*num2;
	cout<<"multpatino OF TWO VARAIBLE ::"<<reslut<<endl;
	return 0 ;
	}
