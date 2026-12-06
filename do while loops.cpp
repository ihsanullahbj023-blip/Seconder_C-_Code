#include<iostream>
using namespace std ;
main(){
	string m ;
	int ln ;
	int c=1;
	
	
	
	cout<<"____________Enter Your Massege__________\n";
	cin>>m;
	
	cout<<"******How many line do  you want me to print:: ";
	cin>>ln;
	
	

do	{
	cout<<c<<":-"<<m<<endl;
	c++;
}while(c<=ln);
	
	 
}


 
//while(c<=ln){
//	cout<<c<<":-"<<m<<endl;
//	c++;
//}

