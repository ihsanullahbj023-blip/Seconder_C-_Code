 # include <stdio.h>
 #include<iostream>
 #include <string.h>
 using namespace std ;
int main ()
 {
 	 int num1 ,num2 ;
 	 char x;
 	
 	 cout<<"\n Enter Number One:: \n" ;
 	 cin>>num1;
	
     cout<<"\n Enter Number Two:: \n";
     cin>>num2;
	
     cout<<"press a of addition: \n";
 	 cout<<"press b of subtraction: \n";
 	 cout<<"press c of multiplication: \n" ;
     cout<<"press d of division: \n";
     cout<<"press e of remaider: \n";
	 cin>>x;
	
     if (x=='a'){
 	 cout<<" The sum of  = "<<num1+num2<<endl;
	 }	

	 else if (x=='b'){
  	 cout<<" The subtraction of = "<<num1-num2<<endl;
     }

	 else if (x=='c'){
 	 cout<<" The multiplication of = "<<num1*num2<<endl;
     }
 	 else if (x=='d'){
 	 cout<<" The division of = "<<num1/num2<<endl;;
 	 }

 	 else if (x=='e'){
 	 cout<<" The remainde of = "<<num1%num2<<endl;
 	  }
	
 	 else {
	 system("cls");
     printf("\n\n**__________ SORRY IHSAN CHARCTERS NOT ALLOWED__________**\n\n ");
       }
	 return 0;
}





