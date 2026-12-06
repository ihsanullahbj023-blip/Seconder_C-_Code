/* in this example we have created the namespace
 with name "mynamespace" and the save it with h.extention 
*/

#include<iostream>
using namespace std;

namespace mynamespace
{
	int myvarible=10;
	
	void function(){
		cout<<"the value of myvariable is::"<<myvarible<<endl;
	}
	void showmessage(){
		cout<<"this is my showmessage function that is defined in mynamespace \n";
	}
	
	
}
