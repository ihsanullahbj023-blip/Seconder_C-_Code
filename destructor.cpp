#include<iostream>
using namespace std; 
class Test{
	private:  
int x;
public:
Test(){//constructor
	cout<<"Constructor Called and Object Created..."<<endl;
}
~Test(){
	cout<<"Destructor Called and Object Deleted.."<<endl;
}	
void show(int x){
	cout<<"X Has = "<<x<<" Value"<<endl;
	
}
};


int main(){
	int x ;
	
	Test obj;
	obj.show(5);
	
	Test obj1;
	obj1.show(56);
	
	Test obj2;
	cout<<" enter an number x";
	cin>>x;
	
	obj2.show(x);
}
