#include<iostream>
// this program is prestent  formal parameter and actual parameter and example :
using namespace std;
//  defination of function 
int sum(int x,int y){// formal parameter 
	return (x+y);
}
int main(){
	int a , b;
	cout<<"\n enter number 1";
	cin>>a;
	cout<<"\n enter number 2";
	cin>>b;
	cout<<"\nthe sum of two varaible"<<sum(a,b);//this is actual parameter
	
	
}
