#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
		int a,b,c; //declaring variables
	
	cout<<"Enter three integer value: ";
	cin>>a >>b>>c;
	
	if(a==b && b==c){
		cout<<"Equal";
	}else
	cout<<"Not equal";
	return 0;
}
