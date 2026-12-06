#include<iostream>
using namespace std;
int main(){
	// declare two 3x3 marrices 
	int A[3][3],B[3][3],sum[3][3],difference[3][3];
	//input for matrix a
	cout<<"Enter elements of matrix A 3x3::"<<endl;
	for(int i= 0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<"A["<<i<<"]["<<j<<"]=";
			cin>>A[i][j];//read each element 
		}
	}
	
	cout<<"Enter elements of matrix B 3x3::"<<endl;
	for(int i= 0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<"B["<<i<<"]["<<j<<"]=";
			cin>>B[i][j];//read each element 
		}
	}
	
	cout<<"Enter elements of matrix SUM 3x3::"<<endl;
	for(int i= 0;i<3;i++){
		for(int j=0;j<3;j++){
			sum[i][j]=A[i][j]+B[i][j];   //addition
			difference[i][j]=A[i][j]-B[i][j];  //subtraction
		}
	}
	
		cout<<"\n Sum Of A and B:"<<endl;
	for(int i= 0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<sum[i][j]<<" ";  //print each elrment of the sum 
		}
	}
	cout<<"\n\n---------------------------------------------------------";
		cout<<"\nDifference Of A and B:"<<endl;
	for(int i= 0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<difference[i][j]<<" ";  //print each elrment of the difference
		}
		cout<<endl;
	}
}
