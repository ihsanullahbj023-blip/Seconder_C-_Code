#include<iostream>
#include<stdio.h>
using namespace std;
int main(){
	int marks [3][3];
	cout<<"please enter the marks of 9 student \n";
	for(int i=0 ; i<=3;i++){
		for(int j=0;j<=3;j++){
		
		cin>>marks[i][j];
		}
}
cout<<"the have entered 9 stdent marks ";
for(int i=0 ; i<=3;i++){
		for(int j=0;j<=3;j++){
		
		cout<<marks[i][j];
		}	
	
}
return 0;
}

