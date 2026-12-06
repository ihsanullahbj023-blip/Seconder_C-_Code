#include<iostream>
#include<string>
#include<stdio.h>
using namespace std;
class student{
	public:
	int rollno;
	string name;
	string f_name;
	string address ;
	int marks ;
	
	void inputdata(){
		cout<<"\n------------STUDENT ADDMATION FORM -------------"<<endl;
		cout<<"Enter the roll number::\n";
		cin>>rollno;
		cin.ignore(1);
		cout<<"Enter the name of the student:: \n ";
		getline (cin,name);
		cout<<"Enter the father name of the student:: \n ";
		getline (cin,f_name);
		cout<<"Enter the address of the student::\n ";
		getline (cin,address);
		cout<<"Enter the stueden marks:: \n";
		cin>>marks;
		system("cls");
		
	}
	void outputdata(){
		
		cout<<"---- OUTPUT THE FORM -----"<<endl;
		cout<<"---------------------------"<<endl;
		cout<<" |    "<<rollno<<endl;
		cout<<" |    "<<name<<endl;
		cout<<" |    "<<f_name<<endl;
		cout<<" |    "<<address<<endl;
		cout<<" |    "<<marks<<endl;
	
		
	}
	void calcgrade(){
	if(marks>=90)
		
	cout<<" |    "<<"grade A+";
	
	else if(marks>=80)
	cout<<" |    "<<"grade A";
	
	else if(marks>=70)
	cout<<" |    "<<"grade B";
else if(marks>=60)
	cout<<" |    "<<"grade c";
	
	else if(marks>=50)
	cout<<" |    "<<"grade F"<<endl;
	cout<<endl;
	cout<<"---------------------------";
	}


};

int main(){
	student std1,std2;
	std1.inputdata();
	std1.outputdata();
	std1.calcgrade();
		
	std2.inputdata();	
	std2.outputdata();
	std2.calcgrade();
	

}
