#include <iostream>
using namespace std;
int main(){

	int x = 10;
	int* ptr = &x;

	cout << "x : " << x <<  endl;
	cout << "Address of x : " << ptr << endl;
	cout << "value at memory address stored in ptr : " << *ptr << endl;

	int& ref = x;
	cout << ref << endl;

	return 0;

}
