#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int num1, num2;
	int sum, difference;
	int product,quotient;
	
	cout<<"Enter first integer value: ";
	cin>>num1;
	cout<<"Enter second integer value: ";
	cin>>num2;
	
	sum= num1+num2;
	difference= num1- num2;
	product= num1 * num2;
	quotient =num1 / num2;
	
	cout<<"The sum of the two integer values is :"<<sum<<endl;
	cout<<"The difference between the two integer value is : "<<difference<<endl;
	cout<<"The product of the two integer values is: "<<product<<endl;
	cout<<"The quotient of the two integer values is: "<<quotient<<endl;
	return 0;
}
