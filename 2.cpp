#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float rad,area; //Declaring variables

cout<<"Enetr the radius of the circle: ";
cin>>rad; //'rad=radius

area= 3.142*(rad*rad);
cout<<"The area of the circle is: "<<area<<endl;
	return 0;
}
