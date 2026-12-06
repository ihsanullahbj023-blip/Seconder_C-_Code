#include<iostream>
using namespace std;

class test {
	private: 
	float fees;
	string name;
	
	
	public:
	
	test(){
		name="student name requried";
		fees=0.00;
	}
	test (float f ,string n){
	
		fees = f;
			name = n;
		
	}
	test(string n ){
		name=n;
		fees=1200;
	}
	void show(){
		cout<<"this is name "<<name<<"and i pay "<<fees<<"every moth";
	}
	
};
int main(){
	float f;
	string n;
	cout<<"enter your name ";cin>>n;
	cout<<"enter your fees ";cin>>f;
	
	test obj(name,f);
	obj.show();
}
