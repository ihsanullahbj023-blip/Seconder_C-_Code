#include<iostream>
using namespace std ;
int main(){
	// implicit conversion ::: it an automticllly conversion done by complier it can cause lose of data.
	
	//exmple of implicit data type 
	float n= 29.2;
	int x = n; 
	cout<<x;
	
	
	//explicit conversion :::this process is alos called data type casting and it is user-defined
	
double xh= 33.3;

int y = (int )xh+2;
cout<<y;
}
