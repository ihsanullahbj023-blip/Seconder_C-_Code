#include<iostream>
using namespace std;

struct person{
	
	string  name;
	int age;
	double salary;
	
};
int main(){
	
person emp1;
	 
	 emp1.name ="ihsan ";
	 emp1.age= 22;
	 emp1.salary=20000;
	 
	 cout<<"person 1"<<endl;
	 cout<<emp1.name<<"\n"<<emp1.age<<"\n"<<emp1.salary<<endl;
	 
person emp2;
	 
	 emp2.name ="haqani ";
	 emp2.age= 23;
	 emp2.salary=30000;
	 
	 cout<<"person 2"<<endl;
	 cout<<emp2.name<<"\n"<<emp2.age<<"\n"<<emp2.salary<<endl;

}
