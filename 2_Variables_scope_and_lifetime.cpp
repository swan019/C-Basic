#include <iostream>
using namespace std;

int globalVar = 10; //Global Scope 

namespace N {
	int namespaceVar = 17;
}

void showNumber()
{
	int localVar = 5; // Local Scope, lifetime ends after functions
	cout << "Inside Function : " << localVar << ", " << globalVar << endl;
}

int main(){
	int localVar = 20;
	cout << "Inside Main : " << localVar << ", " << globalVar << endl;

	showNumber();

	int namespaceVar = 10;

	cout << "namespaceVar : " << namespaceVar << ", " << "namespaceVar by Scope : " << namespaceVar << endl;

	return 0;
}