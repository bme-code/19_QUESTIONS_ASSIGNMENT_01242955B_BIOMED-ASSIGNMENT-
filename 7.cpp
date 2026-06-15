#include <iostream>
	#include <string>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	string s;
cout<<"Enter a string: ";
cin>>s;
if(s.find('a')!=string::npos){
	cout<<"Contains 'a'\n";
}else
cout<<"Does not contain 'a'\n";
	return 0;
}
