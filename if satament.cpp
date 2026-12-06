#include<iostream>
using namespace std ;
main(){
	float salary;
	cout<<"enter a salary::";
	cin>>salary;
	if(salary>=5000&&salary<10000){
		cout<<"you must of 5% tex pat";
		float tax;
		tax =  salary/100*5;
		salary=salary-tax;
		
		cout<<"total tax"<<tax<<endl;
		cout<<"net salary"<<salary<<endl;
		
	}
	if(salary>=10000){
		cout<<"you must of 10% tex pat"<<endl;
			float tax;
		tax =  salary/100*5;
		salary=salary-tax;
		
		cout<<"total tax"<<tax<<endl;
		cout<<"net salary"<<salary<<endl;
	}
	else{
		cout<<"you do not pee";
		cout<<"net salary="<<salary;
	}
}

