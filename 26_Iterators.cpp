#include <iostream>
#include <vector>
using namespace std;

int main(){
	vector<int> numbers = {10, 20, 30, 40, 50};

	vector<int> :: iterator it;
	it = numbers.begin();

	cout << *it << endl;
	it++;
	cout << *it << endl;

	it = numbers.end();
	it--;
	cout << *it << endl;

	return 0;
}