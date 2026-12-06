#include<iostream>
using namespace std;
 main(){
	string sname[5];
	float  marks[5];
	
	
	for(int j=0; j<5; j++){
		cout<<"enter a name in "<<j<<": ";
		cin>>sname[j];
		
		cout<<"enter marks for : "<<sname[j]<<": ";
		cin>>marks[j];
	}
	for(int i=0;i<5;i++){
		cout<<sname[i]<<":\t"<<marks[i]<<endl;
	}
}
