#include <iostream>
#include <string>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;

int main(int argc, char** argv) {
	 string binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    int decimal=0;
    for(char bit:binary){
        decimal= decimal * 2 + (bit -'0');
    }
cout << "Decimal : " << decimal << endl;
	return 0;
}
