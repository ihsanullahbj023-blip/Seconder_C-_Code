#include<iostream>
using namespace std;
int main(){
	
	int x = 10;
	float y = 12.3;
	
	//create a pointer that can store address of x;
	//as x is an integer variable , so we need a pointer
	// that can store address of integer type 
	
	int *ptr = &x;
	cout<<ptr<<endl;
	
	//create a pointer that can store address of x;
	//as x is an integer variable ,so we need to store it in a 
	//float ponter 
	
	float *ptrf = &y;
	cout<<ptrf;
}
