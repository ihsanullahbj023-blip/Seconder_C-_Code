#include<iostream>
#include<string>
using namespace std ;

struct sfunc{
	int rollno;
	string sname ; 
	float marks ;
	
};


int main(){
	
	const int maxsize=100;
    sfunc students [5];
	int num = 0;
	
	
	while (true){
		cout<<"\n **_____________Programmin Choice____________**\n";
		cout<<"\n          1.Add student \n          2.dispaly\n          3.search\n          4.delete \n          5.exit\n\n";
		int choice; 
		cin>>choice;
		
		switch (choice){
			
			case 1:{
				       if (num <5){
				       cout<<"ROLL NO ::";
					   cin>>students[num].rollno;
				 	   cout<<"NAME::";
					   cin.ignore();
					   cin>>students[num].sname;
					   cout<<"MARKS ::";
					   cin>>students[num].marks;
					   num++;
						system("CLS");
				    	break ;
			    	}
			    		
					
			        	else {
			        		cout<<"tre ";
				    	cout<<"_____________Maximum capacity reached___________________ \n";
			        	}
			        	break;
			}
			case 2:
				   {
				    	for(int i =0;i<=num;i++){
						cout<<"	ROLLNO:    "<<students[i].rollno<<endl;;
						cout<<"	NAME  :    "<<students[i].sname<<endl;;
						cout<<"	MARKS :     "<<students[i].marks<<"\n\n";
				     	 }
					    break ;
		    	    }
		    case 3:
		    		 {
		    			int trollno;
		    			cout<<"enter roll number to search\n ";
		    			cin>>trollno;
		    			bool found = false;
		    			
		    			for(int i = 0 ;i<num ;i++){
		    			if (students[i].rollno==trollno){
		    			cout<<"  ROLLNO:     "<<students[i].rollno<<endl;
						cout<<"  NAME  :     "<<students[i].sname<<endl;
						cout<<"  MARKS :     "<<students[i].marks<<"\n\n";
						found= true ;
						break ;		
						}
					}
				}
						
			case 4:
			{
				
				int targetrollno;
				cout<<"enter roll no to delete ::";
				cin>>targetrollno;
				bool found = false ;
				for(int i =0 ;i<num; i++){
				 if(students[i].rollno==targetrollno){
				 	for(int j=0;j<num;j++){
				 		students[i]=students[j+1];
					 }
					 num --;
					 found = true ;
					 cout<<"student delete saccessfull";
					 break ;
				 }
				}
				break;
			  }
		    }
		}
					
		    case 5:{
						return 0;
						default:
						cout<<"invalid choice \n";
				}	}
			}
	return 0 ;
		}
	

