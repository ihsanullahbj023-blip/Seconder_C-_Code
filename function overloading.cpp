#include<iostream>

using namespace std;

//function overloading
class Test{
	int id_;
	string name_;
	string address_;
	
	public:
		
		Test(int id,string name,string address){
			id_=id;
			name_=name;
			address_=address;
		}
		void info(string name){
			name_= name;
			cout<<"Id :"<<id_<<endl;
			cout<<"Name :"<<name_<<endl;
			cout<<"Address :"<<address_<<endl;
			
		}
		
		void info(int id ,string name){
			id_=id;
			name_=name;
			cout<<"Id :"<<id_<<endl;
			cout<<"Name :"<<name_<<endl;
			cout<<"Address :"<<address_<<endl;
			
		}
		
		void info(int id ,string name, string address){
			id_=id;
			name_=name;
			address_=address;
			cout<<"Id :"<<id_<<endl;
			cout<<"Name :"<<name_<<endl;
			cout<<"Address :"<<address_<<endl;
			
		}
	void info(string name, string address){
			name_=name;
			address_=address;
			cout<<"Name :"<<name_<<endl;
			cout<<"Address :"<<address_<<endl;
			
		}
};

 main(){
	Test obj(0000,"-----","------");
	
	obj.info(11,"ihsan","khar");
	obj.info("haqani","thrala");
	obj.info("lohare");
//return 0 ;
	
}
