#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int n; //n =value 
cout<<"Enter a value:"; 
cin>>n;
if(n % 2 != 0 && n % 3==0){ 
    cout<<"The value is an odd number and it is divisible by 3";
}else
cout<<"Condition not met";
	return 0;
}
