#include <iostream>

using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
char c; //c=character
cout<<"Enter a character: ";
cin>>c;
if(isupper(c)){
	cout<<"Uppercase letter";
}else
cout<<"Not an uppercase letter";
	return 0;
}
