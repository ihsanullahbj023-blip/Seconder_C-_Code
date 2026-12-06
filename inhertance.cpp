#include<iostream>
#include<string>
using namespace std;
class person {
public:
	string name;
	int age ;
	person(string name,int age){
		this->name=name;
		this->age=age;
	}
	person(){
		cout<<"person consturctor\n";
	}
	};
class Student : public person{
 public: 
		// name ,age ,rollno
	
		int rollno;
			student(){
			cout<<"this is chid consturcoter\n";
		}
		void getinfo(){
			cout<<"Name : "<<name<<endl;
			cout<<"Age : "<<age<<endl;
			cout<<"Rollno : "<<rollno<<endl;
		}
	};
int main(){
     Student s1;
     s1.name="ihsan";
     s1.age=22;
     s1.rollno=1212;
     s1.getinfo();
	}
