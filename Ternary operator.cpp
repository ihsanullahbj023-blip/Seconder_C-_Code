
#include<iostream>
#include<string.h>
using namespace std ;
int main()
{
double marks ; 
// take input from users
cout<<"Enter your marks :";
cin>>marks ; 
// ternary operator checks if 
// marks is greater than 40
string result = (marks >=40)?"passed ":  "failed";
cout <<"you "<<result <<"the exam ";


}
