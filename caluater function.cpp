
#include<iostream>

using namespace std;

void calc(int n1 ,int n2,char op);


 main(){
	int n1,n2; 
	char op ;
	
	cout<<"enter a number one "<<endl;
	cin>>n1; cin>>n2;
	
	cout<<"enter a operater "<<endl;
	cin>>op;
	
	calc(n1,n2,op);
	
}
void calc(int n1 ,int n2,char op){
	
	int t;
if(op =='+'){
	t=n1+n2;	
	}
	
	
else if(op =='-'){
	t= n1-n2;
	}
	
else if(op =='*'){
	t=n1*n2;
	}
	
else if(op =='/'){
	t=n1/n2;  
	}
	
else{
	cout<<"not allowed cahareater ;;;;";
	}
	
	cout<<"Total = "<<t;
}
	
	
	

