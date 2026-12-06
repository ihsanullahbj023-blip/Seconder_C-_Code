#include<iostream>
#include<conio.h>
using namespace std ;
int main()
{
	int num;
	cout<<"plese enter any number";
	cin>>num;
	for(int i = 1; i<=num / 2;i++){
		if(num %i==0){
			int pairfactor = num / i;
			if(i<= pairfactor){
				cout<<i<<"*"<<pairfactor<<"="<<num<<endl;
			}
		}
	}

}
