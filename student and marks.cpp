#include<iostream>
using namespace std;
int main(){
	  string sname[5] ;
	  float  marks[5] ;
	  int    max;
	  int    add;
	  
	
	 for(int i = 0; i<5; i++){
		cout<<"Enter a name of laction  "<<sname[i]<<"   :  ";
		cin>>sname[i];
		
		cout<<"Enter a marks of the  "<<sname[i]<<"   : ";
		cin>>marks[i];
		
		max=marks[0];
	
       }
   	 for(int x=0; x<5; x++){
		cout<<endl;
		cout<<sname[x]<<"\t\t"<<marks[x]<<endl;
    	}
     for(int i =0; i<5;i++){
    	if(marks[i]>max){
    	max=marks[i];
    	add=i;
		}
		}
		cout<<"the frist  postion is holder "<<sname[add]<<"by having "<<max<<"score.";
	  return 0 ;
}
