#include <iostream>
#include <conio.h>
using namespace std;
int main(){
string str= "mynameisihsan ";
char str1[10];
str.copy(str1,5,8);
str1[5]='\0';
cout<<"the data in the str1 is ::"<<str1;
return 0 ;
}
