#include <iostream>
using namespace std;

void helperWithout_Const(int& val){
	val = 10;
}

/*

void helperWith_Const(const int& val){
	val = 19; // this val is read only 
}

*/

int main(){

	int val = 10;

	cout << "Val : " << val << endl;

	helperWithout_Const(val);

	cout << "Val : " << val << endl;

	// helperWith_Const(val);

	cout << "Val : " << val << endl;

	return 0;
}