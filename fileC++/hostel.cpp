#include<iostream>
using namespace std;
main (){
	int room_no;
	cout<<"how many data you enter...";
	cin>>room_no;
	
	int id[room_no];
	string name[room_no];
	for(int i=0;i<room_no; i++){
		cout<<"Student NO: "<<i+1<<endl;
		cout<<"enter id number...";
		cin>>id[i];
		cout<<"enter your name...";
		cin>>name[i];
		
		
	}
	system("cls");
	for (int y=0; y<room_no; y++){
		
		cout<<"Student No: "<<y+1<<endl;
		cout<<"Id No: "<<room_no<<endl;
		cout<<"Name: "<<name[y]<<endl;
	
	}
	
}
