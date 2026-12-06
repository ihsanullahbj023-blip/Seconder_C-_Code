// run time array
#include<iostream>
using namespace std;
int main(){

int marks[10];
cout<<"plaese enter 10 student \n";
for(int i = 0 ;i<= 9;i++){
	cin>>marks[i];
}
	cout<<"******** output data of array******** \n ";
	cout<<"the marks of 10 student the array";
	for(int i=0;i<=9;i++){
	
	cout<<"marks ["<<i<<"]"<<marks[i]<<endl;
	
}
return 0;
}
