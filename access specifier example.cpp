
// program is public access specifier example

#include<iostream>
using namespace std;

class publicTest{
	public:
		int x=10;  // public data member 
		
		void showpublic(){    // public member function
			cout<<"x = "<<x;
			
		}
};

int main(){
publicTest PT1;   //PT1 is an object of class publicTest
cout<<PT1.x<<endl;         //access private data members
PT1.showpublic();   //access public member function
	return 0;
	
	
}
