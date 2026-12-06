#include<iostream>
#include<string>
using namespace std;

int main(){
	
    struct student{
	string name ;
	string fname ;
	string d_o_b ;
	string address ;
	int rollno ;
	float marks ;
	
};

	int num;
	cout<<"\n\n**___________Enter a number of  students:....";
	cin>> num;
	
	student students[3];
	for(int i=0;i<3; i++){
		cout<<"\n***________Enter Details For Student number...."<<i+1<<":"<<endl;
		cout<<"\nEnter Student Name::";
		cin.ignore();
		getline(cin,students[i].name);
		
	    cout<<"\n Enter F/Name::";
		getline(cin,students[i].fname);
		
		cout<<"\n Enter D O B::";
		getline(cin,students[i].d_o_b);
		
		cout<<" \nEnter Address::";
		getline(cin,students[i].address);
		
		cout<<"\n Enter RollNo::";
		cin>>students[i].rollno;
		
		cout<<"\n Enter a Total Marls::";
		cin>>students[i].marks;
		
		system("cls");
		 
	}
	for(int i= 0;i<3;i++){
		cout<<"Student..."<<i+1<<";"<<endl;
		cout<<"Name: "<<students[i].name<<endl;
		cout<<"FName: "<<students[i].fname<<endl;
		cout<<"D O B: "<<students[i].d_o_b<<endl;
		cout<<"Address: "<<students[i].address<<endl;
		cout<<"RollNo: "<<students[i].rollno<<endl;
		cout<<"Marks: "<<students[i].marks<<endl;
		cout<<endl;
		
	}
	return 0; 
}
