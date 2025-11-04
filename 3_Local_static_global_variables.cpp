#include <iostream>
using namespace std;

int globalVar = 100; // exist throughout program and accessible anywhere
void example()
{
	static int staticVar = 0; // value persists 
	int localVar = 10; //new for each f call and lifetime end after function end


	staticVar++;
	localVar++;

	cout << "staticVar: " << staticVar
		 << ", localVar: " << localVar
		 << ", globalVar: " << globalVar << endl;
}
int main(){

	example();
	example();
	example();


	return 0;
}