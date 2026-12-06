#include<iostream>
#include<iomanip>
#include<string>
using namespace std ;
const int max_product=30;
string c_name[max_product];
string product_name[max_product];
int rate[max_product];
int index= 0 ;
string command;
int main()
{
	while (true){
		if(index==max_product){
			cout<<"\n*** the produect are enough! no mor space \n";
		}
		cout<<"enter the name of the customer";
		cin.ignore();
		getline(cin,c_name[index]);
		
		cout<<"enter the product_name of the customer";
		getline(cin,product_name[index]);
		
		
		cout<<"enter the rate";
		cin>>rate[index];
		
		index++;
		cout<<"enter **e**for next entry or**d**for main menu";
		cin>>command;
		if(command=="d")
		break ;
	}
	cout<<"         ----------student information-----------"<<endl;
	cout<<setw(15)<<"name"<<setw(15)<<"p_name"<<setw(15)<<"rate"<<setw(15)<<endl;
	cout<<"---------------------------------------------------"<<endl;
	for(int i=0;i<index;i++){
		cout<<setw(15)<<c_name[i]<<setw(15)<<product_name[i]<<setw(15)<<rate[i]<<setw(15)<<endl;
	}
}
