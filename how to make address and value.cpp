#include<iostream>
using namespace std;

void showaddress(int *p);
int main(){
	
	int *ptr;
	int n1=100;
	int n2=200;
	int n3=300;
	int n4=400;
	
  ptr=&n1;
  showaddress(ptr);
  cout<<endl;;
   ptr=&n2;
  showaddress(ptr);
}
void showaddress(int *p){
	cout<<"The passed address is ==>  "<<p<<"  <==  Which contin the value of "<<*p<<endl;
}
