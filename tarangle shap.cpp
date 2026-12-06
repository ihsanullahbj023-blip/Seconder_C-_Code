#include<iostream>
using namespace std;
//int main()
//{
 public class pattern3 {
 public  void main(string []args){
 	
 	int n=8;
 	for (int i=0;i<n;i++){
 		int number = 1;
 		system.out.printf("%d"+(n-i)*2+"s","");
 		for(int j=0;j<=i; j++){
 			system.out.printf("%4d"number);
 			number=number*(i-j)/(j+1);
 			
		 }
		 system.out.println();
		 
	 }
 }}
//}
