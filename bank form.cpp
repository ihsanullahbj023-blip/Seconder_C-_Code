#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;
class bank{
	char name[100];
	char add[100];
	char y;
	int balance;
public:
	void open_account();
	void Deposite_money ();
	void withdraw_money();
	void display_account();
};
			
	void bank :: open_account()
      {
		cout<<"Enter Your Full Name...\n";
		cin.ignore();
		cin.getline(name,100);
		cout<<"Enter Your Address...\n";
		cin.getline(add,100);
		cout<<"What type account you want to open saving (s) or currunt (c)...\n";
		cin>>y;
		cout<<"Enter accoutn for deposite...\n";
		cin>>balance ;
	    cout<<"Your Account is Create... \n";
	}
	
	void bank :: Deposite_money  (){
		 int a;
		 cout<<"Enter how much you deposite...";
	     cin>>a;
	     balance+=a;
		 cout<<"Total account you deposite...\t"<<balance;
	}
	
   void bank :: display_account(){
   	     cout<<"-----------OUTPUT DATA-------------\n";
   	     cout<<" |Enter your full name::          |"<<name<<endl;
    	 cout<<" |Enter your address::            |"<<add<<endl;
   	     cout<<" |Type of accout that you open :: |"<<y<<endl;
   	     cout<<" |Amount you deposite::           |"<<balance<<endl;
   }
void bank :: withdraw_money(){
     	 float amount;
	     cout<<"\n Withdraw ::\n";
		 cout<<"\n Enter amount to withdraw ::\n";
		 cin>>amount;
		 balance=balance-amount;
		 cout<<"\n Now Total Amount is Lift ::"<<balance<<endl;
				
}
int main(){
	int  ch;
	int  x;
	bank obj;
	do
{
	cout<<"\n\n----BANK FORM ENTER------\n";
	cout<<"----------------------------\n";
	cout<<" | 1) Open account    |\n";
	cout<<" | 2) Deposite_money  |\n";
	cout<<" | 3) Withdraw money  |\n";
	cout<<" | 4) Display account |\n";
	cout<<" | 5) Exit            |\n";
	cout<<"Select the option form above \n";
	cin>>ch;
	
	switch(ch)
	{
		case 1:
			 cout<<" 1) Open account \n";
			 obj.open_account();
			 break;
		case 2:
			 cout<<" 2) Deposite_money  \n";
		  	 obj.Deposite_money ();
			 break;
		case 3:
			 cout<<"  3) Withdraw money \n";
			 obj.withdraw_money();
			 break;
		case 4:
			 cout<<" 4) Display  account \n";
			 obj.display_account();
			 break;
		case 5:
			     if(ch==5){
				 exit(1);
			}
		default: 
			 cout<<"This is not exit try again \n";	
	   }
	      cout<<"\n Do you want to select next option than press:: Y\n";
	      cout<<" If you want to exit than press :: N";
	      x=getch();
	      if(x=='n'||x=='N')
	      exit(0);
}
           while (x=='y'||x=='Y');
           
	             getch();
	              return 0;
	   
}
