#include<iostream>
using namespace std ;

void myfunc(int x);

cout<<"value of x = "<<x<<endl;
x++;
 
if (1>10){
	myfunc(x);
}


int fact(int n){
	
	if(n>1){
		return n*fact[n-1];
	}
	else return 1;
}
int main(){
  
  //myfunc();
  cout<<fact(5);

}



