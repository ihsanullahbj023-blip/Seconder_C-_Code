#include<iostream>
using namespace std;
int main(){
	
	int num[10]={1,2,3,4,5,6,7,8,9};
	int *p;
	for(int i =0;i<10;i++){
		
		p=&num[i];
		cout<<"address and loaction "<<"["<<i<<"]"<<p<<"   has vlue "<<num[i]<<endl;
	}
}
