#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int num1, num2;
cout<<"Enter the values: ";
cin >> num1 >> num2;
cout <<"Before Swap: num1=" << num1 << ", num2=" << num2 << "\n";
num1 = num1 ^ num2;
num2 = num1 ^ num2;
num1 = num1 ^ num2;
cout <<"After swap: num1=" << num1 << ", num2=" << num2 << "\n";
	return 0;
}
