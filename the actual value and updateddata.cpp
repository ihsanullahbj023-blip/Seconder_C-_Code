#include<iostream>
using namespace std;
void showvalues(int a,int b){
	cout<<"sum of a and b is == "<<a+b<<endl;
}
	void showupdateddata(int a,int b){
		int r ;
		a=a*2;
		b=b*3;
		r=a+b;
		cout<<"the value of num1 which i sassigned to a::"<<a<<endl;
		cout<<"the value of num2 which i sassigned to b::"<<b<<endl;
		cout<<"the output of R is::"<<r<<endl;
		}
		int main(){
			int num1,num2;
			cout<<"enter the value of num1::\n";
			cin>>num1;
			cout<<"enter the value of num2::\n";
			cin>>num2;
			cout<<"The origenal values of num1******num2 \n";
			cout<<"The actual value of num1 is ::"<<num1<<endl;
			cout<<"The actual value of num2 is ::"<<num2<<endl;
			showvalues(num1,num2);
			showupdateddata(num1,num2);
			cout<<"****************************************************\n";
			
			cout<<"The actual value of num1 is ::"<<num1<<endl;
			cout<<"The actual value of num2 is ::"<<num2<<endl;
			return 0;
			
			
			
		}
		
