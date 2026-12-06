#include<iostream>
#include<string>
using namespace std; 
class Teacher {
	
//propeties attrubtes
public: 
	string name;
	string dept;
	string subject;
	double salary;
	
// methode member function 
void changedept (string newdept){
	dept=newdept;
}
//setter
void setsalary (double salary){
	salary =salary ;
}

//getter
double getsalary(){
	return salary ;
}
};

int main(){
	Teacher t1;
//please enter input data
	t1.name="ihsan";
	t1.dept="computer";
	t1.subject="c++";
	t1.setsalary(40000);
	
//display output data 
	cout<<t1.name<<endl;
	cout<<t1.dept<<endl;
	cout<<t1.subject <<endl;
	cout<<t1.getsalary()<<endl;
	
	cout<<"----------------------"<<endl;
	
	Teacher t2;
//please enter input data
	t2.name ="haqani";
	t2.dept="urdu";
	t2.subject="english";
	t2.setsalary(80000);
//display output data 
	cout<<t2.name<<endl;
	cout<<t2.dept<<endl;
	cout<<t2.subject<<endl;
	cout<<t2.getsalary();
	
	return  0 ;
}
