#include <iostream>
using namespace std;

int add(int val1, int val2){
    return val1 + val2;
}

int main(){

    int result = add(3, 2);
    cout << "Result : " << result << endl;
    
    int (*addPtr)(int, int);
    
    addPtr = add;
    
    int newResult = addPtr(4, 6);
    
    cout << newResult << endl;

	return 0;
}