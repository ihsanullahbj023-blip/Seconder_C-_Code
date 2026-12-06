#include<iostream>

#include<conio.h>
using namespace std;
main(){
	string c_name ;
	int n_books;
	int prise;
	int total ;
	cout<<"Enter a custmmer:::";
	cin>>c_name;
		cout<<"Enter esch books:::";
		cin>>n_books;
			cout<<"Enter a prise:::";
			cin>>prise;
			
			total= n_books*prise;
			cout<<"***********"<<endl;
			cout<<"***********"<<endl;
			cout<<"***********"<<endl;
			cout<< "Total "<<total;
			
			getch();
	
}
