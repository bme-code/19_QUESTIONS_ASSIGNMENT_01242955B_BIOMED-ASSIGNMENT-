#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float num1, num2;
  cout <<"Enter first value:";
  cin >> num1;
  cout << "Enter second value: ";
  cin >> num2;
  float larger = (num1 >  num2) ? num1 : num2;
  cout << "Larger : " <<larger << "\n";
	return 0;
}
