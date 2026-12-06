#include <iostream>
using namespace std ;
int main()
{
	// relational operator 
	int a ,b ; 
	a=3 ;
	b= 5;
	bool result;
	cout<<endl;
	result =(a==b);  // flase
	cout<<"3==5 is "<<result <<endl;
	cout<<endl;
    result =(a!=b);  //true
	cout<<"3!=5 is "<<result <<endl;
	cout<<endl;
	result =(a>b); //flase
	cout<<"3>5 is "<<result <<endl;
	cout<<endl;
	result =(a<b);  //true
	cout<<"3<5 is "<<result <<endl;
	cout<<endl;
	result =(a>=b);//flase
	cout<<"3>=5 is "<<result <<endl;
	cout<<endl;
	result =(a<=b);//true
	cout<<"3<=5 is "<<result <<endl;
	return 0 ; 
	
}
