#include<iostream>
#include<string>
using namespace std ;

void srecord();
void find();

int main()
{
 srecord();	
 find();
 
}

void srecord(){
	
	struct student{
	int rollno  ;
	string name;
	string fname;
	string d_o_b;
	string address;
	float marks ;
	
};

int numstudents;
	cout<<"\n\n**___________Enter a number of  students:....";
	cin>>numstudents;
	
		student students[4];
	for(int i=0;i<4; i++){
		cout<<"\n***________Enter Details For Student number...."<<i+1<<":"<<endl;
		
		cout<<"\n Enter RollNo::";
		cin>>students[i].rollno;
		
		
	    cout<<"\n Enter Student Name::";
	    cin.ignore();
		getline(cin,students[i].name);
		
		cout<<"\n Enter F/Name::";
		getline(cin,students[i].fname);
		
		cout<<"\n Enter Address::";
		getline(cin,students[i].address);
		
		cout<<"\n Enter a Total Marls::";
		cin>>students[i].marks;
		
		system("cls");
		 
	}
	
	for(int i= 0;i<4;i++){
		cout<<"Student..."<<i+1<<";"<<endl;
		cout<<"RollNo:   "<<students[i].rollno<<endl;
		cout<<"Name:     "<<students[i].name<<endl;
		cout<<"FName :   "<<students[i].fname<<endl;
		cout<<"Address:  "<<students[i].address<<endl;
		cout<<"Marks:    "<<students[i].marks<<endl;
		cout<<endl;
		
		
	}
}
 void find(){

int  targetrollno;
cout<<"enter a serch your roll number";
cin>>targetrollno;
bool found = false;

for(int i= 0 ;i<4;i++)
{
	if(students[i].rollno== targetrollno){
		cout<<"rollno"<<student[i].rollno<<"\name:"<<student[i].name<<"\n marks:"<<student[i].marks<<"\n";
		found = true;
		break ;
	}
	}
	if(!found){
		cout<<"student not found";
	}
	break ;
}
case 4:
	return 0;
	default:
		cout<<"invalid choice";





