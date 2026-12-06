#include<iostream>

using namespace std;
int main(){

	int x = 10;
	float y = 12.3;
	//create a pointer that can store address of x;
	//as x is an integer variable , so we need a pointer
	// that can store address of integer type 
	int *ptr = &x;
	cout<<"address stored inside ptr:"<<ptr<<endl;
	cout<<"value present at the address stored in ptr:"<<*ptr<<endl;
	
	//create a pointer that can store address of x;
	//as x is an integer variable ,so we need to store it in a 
	//float ponter 
	
	float *ptrf = &y;
	cout<<"address stored inside ptrf:"<<ptrf<<endl;
	cout<<"value present at the address stored in ptrf:"<<*ptrf<<endl;
	
	
	//________________
	
	x = 23 ;//thr bucket x updated thr value from 18 -> 23
	//but ptr is still pointing to same bucket 
	// now if we derefernce ptr we will get 23
	
	cout<<"New updated value of x "<<x<<endl;
	cout<<"ptr still pointing to same memory which has 23 instead of 18-"<<*ptr<<endl; 
	
	//updating x with pointer 
	*ptr= 50;
	cout<<"New value of x "<<x<<endl;
	cout<<"New value pointed by ptr "<<*ptr<<endl; 
	return 0 ;
}
	

