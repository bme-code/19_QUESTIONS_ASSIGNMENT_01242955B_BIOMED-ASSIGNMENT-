#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int num;
cout <<"Enter a positive integer: ";
cin >>num;
 if(num && !(num & (num-1))){
    cout <<"Power of 2\n";
 }else
 cout << "Not a power of 2\n";
	return 0;
}
