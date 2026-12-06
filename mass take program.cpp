#include<iostream>
using namespace std;


void displayArray(int a [5],int size ); 
int main(){
	
//	string ch[5]={"ihsan ","haqani","khan ","jan","asad"};
//	int array1[5]={2,4,3,2,4,};
//	int array2[5]={22,33,44,55,66};
//	
	int size =5;
	int salary [size]={03,44,55,45,66,};
	int tsize=3;
	int tax[tsize]={20,30,40,};
	
	displayArray(salary,size);
	displayArray(tax ,tsize);
}

void displayArray(int a [5],int size ){
	cout<<"display array";
	
	
	for(int x=0; x<size ;x++){
		cout<<"laction "<<x<<" = "<<a[x] <<endl;
	}
}
