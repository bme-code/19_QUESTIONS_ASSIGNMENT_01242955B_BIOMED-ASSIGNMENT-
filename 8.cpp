#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
		int a;
	
	cout<<"Enter integer value: ";
	cin >> a;
	
	if(a % 2 != 0){
		cout<<"Odd number";
	}else
	cout<<"Even number";
	return 0;
}
