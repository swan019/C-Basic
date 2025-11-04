#include <iostream>
using namespace std;

void changeValue(int val){
	val = 10;
	cout << &val << endl;
}

void changeValueByRef(int& val){
	val = 90;
	cout << &val << endl;
}

int main(){

	int val = 2;
	
	cout << &val << endl;
	
	cout << "Val : " << val << endl;
	changeValue(val);

	cout << "Val : " << val << endl;
	changeValueByRef(val);
	cout << "Val : " << val << endl;

	return 0;
}