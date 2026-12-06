#include<iostream>
using namespace std;
int main(){
	int i,j;
	for(i=0;i<=10;i++){
		cout<<"       ";
		
		for(j=1; j<=i; j++){
			cout<<""<<"*"<<" ";
		}
		cout<<endl;
	}
}
