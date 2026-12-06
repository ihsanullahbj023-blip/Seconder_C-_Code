#include<iostream>
#include<string>
using namespace std ;


	struct student {
		int rollno ;
		string name;
		float marks;
		
	};
	
	student*findstudentsByRollNo(student students,int numstudents ,int targetRollNo){
		for(int i= 0;i<numstudents;i++){
			if(students[i].rollNo == targetRollNo){
				return &students[i];
			}
		}
		return nullptr;
	}
	
int main()
{
	int numstudents;
	
	cout<<"enter number of students:";
	cin>>numstudent;
	
	for(int i= 0 ;i<numstudents;i++){
		cout<<"\n enter details for student"<<i+1<<":"<<endl;
		cout<<"rollno :";
		cin>>student[i].rollno;
		cout<<"name :";
		cin.ignore();
		getline(cin,student[i].name);
		cout<<"marks  :";
		cin>>student[i].marks;
	}
	
	int targetRollNo;
	cout<<"enter roll number to search:";
	cin>>targetRoollNo;
	
	student * foundstudent=findstudentByRollNo(students,numstudent,targetRollNo);
	if(foundstudent!=nullptr){
		cout<<"\n student record found"<<endl;
		cout<<"ROLLNO:"<<foundstudent->rollNo<<endl;
		cout<<"NAME:"<<foundstudent->name<<endl;
		cout<<"MARKS:"<<foundstudent->marks<<endl;
	}
	else {
		cout<<"\n student not found with rollno"<<targetRollNo<<endl;
	}
	return 0 ;
}










