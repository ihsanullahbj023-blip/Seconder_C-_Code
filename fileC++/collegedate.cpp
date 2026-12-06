#include<iostream>
#include<conio.h>

using namespace std;

void exame();
void admission();	
void show();
void cal();
void teacher();
void other();

main(){

show();
	

getch();
	}
void other(){
	cout<<"\n\n\tPending this program...\n";
	cout<<"\n \t****************************************************"<<endl;
}

void teacher(){
	
	
		int p;// 
		cout<<"\n\tHow many teacher data you enter... ";
		cin>>p;
		int id[p];
		string name[p];
		string f_name[p];
		long int card[p];
		long int f_card[p];
		string subject[p];
		string address[p];
		long int mobile[p];
		for(int t=0; t<p; t++){
				
	cout<<"\n\t teacher No: "<<t+1<<endl;	
	cout<<"\n\tEnter your Name...";
	cin>>name[t];
	
	cout<<"\tEnter card number...";
	cin>>card[t];
	cout<<"\tEnter F_name...";
	cin>>f_name[t];
	cout<<"\tEnter F_card number...";
	cin>>f_card[t];
	cout<<"\tEnter your subject...";
	cin>>subject[t];
	cout<<"\tEnter your mobile number...";
	cin>>mobile[t];
	cout<<"\tEnter your address...";
	cin>>address[t];
	
		
			
		}
	system("cls");

cout<<"\n\n"<<endl;
	cout<<"\t****************************************************"<<endl;
	 cout<<"\t    ****************  Yout data  ***************"<<endl;
	
	cout<<"\t****************************************************"<<endl;

	for(int n=0; n<p; n++){
		
	cout<<"\n"<<endl;
	cout<<"\tteacher No: "<<n+1<<endl;	
	cout<<"\n\tName     :"<<name[n]<<"\t\tCard No :"<<card[n]<<endl;
	cout<<"\tF_Name   :"<<f_name[n]<<"  \tCard No :"<<f_card[n]<<endl;
	cout<<"\tMobile No:"<<mobile<<endl;
	cout<<"\tAddress  :"<<address[n]<<endl;;
	cout<<"\n \t****************************************************"<<endl;
	
	
}
}


	void cal(){
		
		cout<<"\n\n"<<endl;
		char d;
		cout<<"\tif you want to continous programs or exit programs select one option."<<endl;
		cout<<"\t1:- Continous program [c]."<<"\t2:- Exit program [e]."<<endl;
		while (true){
			cout<<"\t";cin>>d;
			 system("cls");
		if (d=='c' ||d=='T'){
			show();
			
		}
		else if(d=='e'||d=='E') {
			cout<<"\n\n \t\tEnd of program"<<endl;
			
	cout<<"\n\t****************************************************"<<endl;
			break;
		}
			
		}
	
	}	
	void show(){
		
		cout<<"\n\n\n"<<endl;
	cout<<"\t****************************************************"<<endl;
	 cout<<"\t *************  Welcome to my program  ************"<<endl;
	
	cout<<"\t****************************************************"<<endl;
	char f;
	cout<<"\t What do you want to do? salect one option."<<endl;
	cout<<"\t1:- Admission data [a]."<<"\t2:-Exame data [e]."<<endl;
	cout<<"\t3:-Teacher data  [t]."<<"\t4:-other college data [o]."<<endl;
	cout<<"\t5:- prass any key Exit program."<<endl;
	cout<<"        ";cin>>f;
	if (f== 'a'){
		admission();
		
		cal();
	}
	else if (f== 'e'){
	
    exame();
   
    cal();
	}
	else if (f=='t'){
		teacher();
		
		
		cal();
	}
	else if (f=='o'){
		other();
		cal();
	}
	else{
		cout<<"\t****************************************************"<<endl;
	 cout<<"\t *************  End of program  ************"<<endl;
	
	cout<<"\t****************************************************"<<endl;
	}

	}	
		
	

void exame(){
	
		int p;
		cout<<"\n\tHow many student data you enter... ";
		cin>>p;
		int id[p];
		string name[p];
		float physics[p],maths[p],urdu[p],english[p],computer[p],islamyat[p],matali[p];
		for(int t=0; t<p; t++){
				
	cout<<"\n\t Student No: "<<t+1<<endl;
	cout<<"\n \tEnter your Id number...";
	cin>>id[t];
	cout<<"\tEnter your Name...";
	cin>>name[t];
	cout<<"\tEnter marks of Physics...";
	cin>>physics[t];
	
	cout<<"\tEnter marks of Maths...";
	cin>>maths[t];
	
	cout<<"\tEnter marks of Urdu...";
	cin>>urdu[t];
	
	cout<<"\tEnter marks of English...";
	cin>>english[t];
	
	cout<<"\tEnter marks of Comuter...";
	cin>>computer[t];
	
	cout<<"\tEnter marks of Islamyat...";
	cin>>islamyat[t];
	
	cout<<"\tEnter marks of Matali quran...";
	cin>>matali[t];	
			
		}
	system("cls");

cout<<"\n\n"<<endl;
cout<<"\t****************************************************"<<endl;
	 cout<<"\t    ****************  Yout data  ***************"<<endl;
	
	cout<<"\t****************************************************"<<endl;

	for(int n=0; n<p; n++){
		
	cout<<"\n"<<endl;
	cout<<"\tStudent No: "<<n+1<<endl;
	cout<<"\n\tId No: "<<id[n]<<endl;
	cout<<"\tName :  "<<name[n]<<endl;
	float total=physics[n]+maths[n]+urdu[n]+english[n]+computer[n]+islamyat[n]+matali[n];
	
	cout<<"\n \t****************************************************"<<endl;
	cout<<"\tBooks"<<"     Marks"<<endl;
	cout<<"\tPhysics   : "<<physics[n]<<endl;
	cout<<"\tMaths     : "<<maths[n]<<endl;
	cout<<"\tUrdu      : "<<urdu[n]<<endl;
	cout<<"\tEnglish   : "<<english[n]<<endl;
	cout<<"\tComputer  : "<<computer[n]<<endl;
	cout<<"\tIslamyat  : "<<islamyat[n]<<endl;
	cout<<"\tMatali Quran: "<<physics[n]<<endl;
	
	cout<<"\n \t****************************************************"<<endl;
	float percentage=total*100/600;
	cout<<"\tTotal : "<<total<<endl;
	cout<<"\tPercentage: "<<percentage<<endl;
	if (total>=500){
		cout<<"\tYour grade is A+."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;
	}
	else if (total>=400){
		cout<<"\tYour grade is A."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;

	
	}
		else if (total>=300){
		cout<<"\tYour grade is B."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;
	
		
	}
		else if (total>=200){
		cout<<"\tYour grade is C."<<endl;	
		
	cout<<"\n \t****************************************************"<<endl;
	

		}
}
}

void admission(){
	int data;
	cout<<"\tHow many student data you enter...";
cin>>data;
string name[data];
int id[data];


string f_name[data];
long int s_card[data];
 long int f_card[data];
float marks[data];
long int barth[data];
string dome[data];
	float percentage;


   for(int i=0; i<data; i++){
   	
    cout<<"\n\tStudent No: "<<i+1<<"."<<endl;
		
		
	cout<<"\n \tEnter your Id number...";
	cin>>id[i];
	cout<<"\tEnter your Name...";
	cin>>name[i];
	cout<<"\tEnter your card number...";
	cin>>s_card[i];
	cout<<"\tEnter your father name...";
	cin>>f_name[i];
	cout<<"\tEnter your father card number...";
	cin>>f_card[i];
	cout<<"\tEnter your date of Barth...";
	cin>>barth[i];
	cout<<"\tEnter your domecile...";
	cin>>dome[i];
	cout<<"\tEnter your marks...";
	cin>>marks[i];
   
	
	
	percentage=marks[i]*100/1200;
}

	
	system("cls");
	cout<<"\n\n"<<endl;
	cout<<"\t****************************************************"<<endl;
	 cout<<"\t    ****************  Yout data  ***************"<<endl;
	
	cout<<"\t****************************************************"<<endl;

	for(int y=0; y<data; y++){
		 
		
cout<<"\n\tStudent No: "<<y+1<<"."<<endl;
	cout<<"\n\tId        : "<<id[y]<<endl;
	cout<<"\tName      : "<<name[y]<<"          \tNIC : "<<s_card[y]<<endl;
	cout<<"\tF_name    : "<<f_name[y]<<"           \tNIC : "<<f_card[y]<<endl;
	cout<<"\tBarth     : "<<barth[y]<<endl;
	cout<<"\tDomecile  : "<<dome[y]<<endl;
	cout<<"\tMarks     : "<<marks[y]<<"         \tPercentage : "<<percentage<<endl;
	
if (marks[y]>=1000){
		cout<<"\tyour grde is A+."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;
	}
	else if(marks[y]>=800){
		cout<<"\tyour grade is A."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;
	}
	else if(marks[y]>=650){
			cout<<"\tyour grade is B."<<endl;
		
		
	cout<<"\n \t****************************************************"<<endl;
	}
	else if(marks[y]>=550){
			cout<<"\tyour grade is C."<<endl;
			
	cout<<"\n \t****************************************************"<<endl;

	}else if(marks[y]<549){
		cout<<"\tyour grade is D."<<endl;
		
	cout<<"\n \t****************************************************"<<endl;
	
	}
			
}

}





