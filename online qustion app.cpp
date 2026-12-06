#include<iostream>
#include<conio.h>
using namespace std;
main()
{
	int m = 10;
	char r;
	string sname;
	
	cout<<"\n \n \n____________ONLINE  QUIZ____________\n";
	cout<<"\n \n Enter Your Name....";
	cin>>sname;
	cout<<"\n if the satament is True ,mark (T), else (F) \n";
	cout<<"________________________________________________________\n\n";
	
	
	//qustion number 1
	cout<<"1:- Machine laguageis the conbination if 0 and 1[T/F]....";
	cin>>r;
	if(r=='t'||r=='T'){
		cout<<"\tYour Answer is coriect";
		m+= 0;
		cout<<"\t Total marks  = "<<m; 
	}
	 else {
		cout<<"\tYour Answer is incorrect";
		m==0 ;
		cout<<"\t Total marks  = "<<m; 
	    }
	
	
	
		//qustion number 2
	cout<<"\n \n 1:- Computer is machine use only for qraphics[T/F]....";
	cin>>r;
	if(r=='f'||r=='F'){
		cout<<"\tYour Answer is coriect";
		m+=10;
		cout<<"\t Total marks  = "<<m; 
	   }
 	 else{
		cout<<"\tYour Answer is incorrect";
		m==0;
		cout<<"\t Total marks  = "<<m; 	
	   } 
			//qustion number 3
	cout<<"\n \n1:- Java and c++ are same language [T/F]....";
	cin>>r;
	if(r=='f'||r=='F'){
		cout<<"\tYour Answer is coriect";
		m+=10;
		cout<<"\t Total marks  = "<<m; 
	 }
	 else{
		cout<<"\tYour Answer is incorrect";
		m==0;
		cout<<"\t Total marks  = "<<m;
     	}
		
		
			//qustion number 4
	cout<<"\n \n 1:- Windows is an operating system software [T/F]....";
	cin>>r;
	if(r=='t'||r=='T'){
		cout<<"\tYour Answer is coriect";
		m+=10;
		cout<<"\t Total marks  = "<<m; 
    	}
    	else{
		cout<<"\tYour Answer is incorrect";
		m==0;
		cout<<"\t Total marks  = "<<m; 
    	} 
	
	if(m==40){
		cout<<"\n\nCongraulation!!!  you answered all the question correctly";
		cout<<endl;
		cout<<endl;
		cout<<"*********  COMPELETED TEST: *********\n\n";
    	}
	
	else if (m==30){
		cout<<"\n\nCongraulation!!!  you answered 3 question correctly";
		cout<<endl;
		cout<<endl;
	  	cout<<"********* COMPELETED TEST: *********\n\n";
    	}
	
		else if (m==20){
		cout<<"\n\nCongraulation!!!  you answered 2 question correctly";
		cout<<endl;
		cout<<endl;
		cout<<"*********  COMPELETED TEST: *********\n\n";
	   }
	   
		else if (m==10){
		cout<<"\n\ncongraulation!!!  you answered 1 question correctly";
		cout<<endl;
		cout<<endl;
		cout<<"*********  COMPELETED TEST: *********\n\n";
	}
		else{
			cout<<"0 qustion correctly palse try agin ";
		}
	}
	
	
	
	

	
		
	
	

