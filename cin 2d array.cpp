#include<iostream>
using namespace std ;
int main(){
	int no[3][3];
	for(int i=0; i<3; i++){
		
		for(int j=0; j<3; j++){
			cout<<"enter  a marks "<<i<<j<<endl;
			cin>> no[i][j];
		}
	}
	// out put for loop
		for(int i=0; i<3;i++){
		
		for(int j= 0; j<3; j++){
			cout<< no[i][j]<<"  ";
		}
		cout<<endl;
	}
	return 0;
}
