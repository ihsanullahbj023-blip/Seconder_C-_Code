#include<iostream>
using namespace std;


//two parameter list function and return type int
int add(int a ,int b){   
	 return a+b;
}

//four parameter list function and return type int
int add(int a ,int b, int c ,int d){
    return a+b+c+d;
}


//two parameter list function but one paramter type is float and return type float
float  add(float  a ,int  b){ 
	return a+b;
}


//two parameter list function but return type is float and all parameter list float 
float add(float a ,float b){
	return a+b;
}



int main(){
	int fn1,fn2,fn3,fn4;
	float s1,s2;
	cout<<"enter a value of frist four integer variables \n";
	cin>>fn1>>fn2>>fn3>>fn4;
	
	cout<<"enter a value of second two float  variables \n";
	cin>>s1>>s2;
	
	//function call (the cimpiler will call the interger paramerter )
	int r1=add(fn1,fn2);
	cout<<"the addition of two integer variables (fn1 and fn2)::"<<r1<<endl;
	
	
	//function call (the cimpiler will call the interger paramerter )
	int r2=add(fn1,fn2,fn3,fn4);
	cout<<"the addition of four integer variables (fn1 and fn2 and fn3 and fn4)::"<<r2<<endl;
	
	
	/* function call (the cimpiler will call the
	add()function that hace two  paramerter but 
	one is float and the second is integer and in
	 addition the function return type will be float   )
	*/
	float ri1=add(s1,fn1);
	cout<<"the addition of two frist one is float and second one  integer variables (s1 and fn2)::"<<ri1<<endl;
	
	
	/* function call (the cimpiler will call the
	add()function that hace two  paramerter but 
	two is float and the float and in
	 addition the function return type will be float   )
	*/
	float ri2=add(s1,s2);
	cout<<"the addition of two float variables (s1 and s2)::"<<ri2<<endl;
	
	return 0;
	
}
