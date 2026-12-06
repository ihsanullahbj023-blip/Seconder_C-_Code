#include<iostream>
using namespace std;
class student{
	public:
	string name;
	double * marksptr;
	
	
	student(string name, double marks ){
		this->name=name;
		this->marksptr= new double;
		*marksptr = marks;
		
	}
	// distructor
	~student(){
		cout<<"hi i deleted everything: \n";
		delete marksptr;
	}
	void getinfo()
	{
		cout<<"name :"<<name<<endl;
		cout<<"marks :"<<*marksptr<<endl ;
	}
	
	
};
int main(){
	
	student s1("ihsan ullah",8.9);
	s1.getinfo();
	
	return 0 ;
	
}
