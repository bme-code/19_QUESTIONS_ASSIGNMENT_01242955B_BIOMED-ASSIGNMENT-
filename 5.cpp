#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
		int a,b;
	
	cout<<"Enter first value: ";
	cin>>a;
	cout<<"Enter second value: ";
	cin>>b;
	
	if(a > b){
		cout<<"First value is greater than second value";
	}else
	cout<<"The second value is greater than the first value";
	return 0;
}
