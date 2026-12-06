#include<iostream>
using namespace std; 
 struct person{
 	string name;
 	int age ;
 	double salary;
 	
 };
 int main(){
 	person emp;
 	person *ptr ;
 	
 	
 	ptr =&emp;
 	
 	
 	(*ptr).name="ihsan ";
 		(*ptr).age=22;
 			(*ptr).salary=30000;
 			
 			cout<<(*ptr).name<<endl;
 			cout<<ptr->age<<endl;
 			cout<<ptr->salary;
 		}
