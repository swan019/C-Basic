#include <iostream>
using namespace std;

int main(){
	//type casting -> 1. Implicit 2. Explicit

	//Implicit
	int val1 = 5;
	int val2 = 2;

	int iResult = val1/val2;
    float fResult = val1 / val2;
    
    //Explicit
    float fResult2 = (float)val1/val2;

	cout << "iResult : " << iResult << endl;
	cout << "fResult : " << fResult << endl;
	cout << "fResult2 : " << fResult2 << endl;
}

/*

dynamic_cast <new_type> (expression) -> used only with pointers and references to objects
reinterpret_cast <new_type> (expression) -> can perform conversions between pointers to related classes, not only from the derived class to its base, but also from a base class to its derived
static_cast <new_type> (expression) -> converts any pointer type to any other pointer type, even of unrelated classe
const_cast <new_type> (expression) -> This type of casting manipulates the constness of an object, either to be set or to be removed

*/