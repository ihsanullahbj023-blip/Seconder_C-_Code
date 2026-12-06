#include<iostream>
// this a auto varaible and static varaible examle
using namespace std;
// defination of function 
void demo (){
	auto int auto_var = 1 ;//automatic varaiable
	static int static_var= 0;//static varaible
	cout<<"Auto = "<<auto_var<<"\t\t"<<"Static = "<<static_var<<endl;
	++auto_var;++static_var;
}
int main(){
	int i = 0;
	while(i<5){
		demo();
		i++;
	}
	return 0 ;
	
}
