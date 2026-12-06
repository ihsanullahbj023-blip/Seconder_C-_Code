#include<iostream>
using namespace std;
int main(){
	float sec;
	cout<<"Enter a second :: ";
	cin>>sec;
	
	float m = sec /60;
	if(m>1){
		cout<<sec <<" second "<<" = "<<m<<" minutes";
	}
	else {
		cout<<sec <<" second  "<<"= "<<m<<"  minute";
	}

}







