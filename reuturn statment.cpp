//this example explain and show the use of return statement...


#include<iostream>
using namespace std;
int sum(int a,int b){
	//int r= a+b;
	//return r;
	
	return a+b;
	
}
int main(){
	int num1 ,num2,result;
	cout<<"enter the value of num1 :: \n";
	cin>>num1;
	cout<<"enter the value of num2 :: \n";
	cin>>num2;
	result=sum(num1,num2);
	cout<<"the sum of num1 and num2 is ::"<<result;//function calling 
	return 0;
	
}
