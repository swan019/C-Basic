#include <iostream>
#include <vector>

using namespace std;

void printVec(vector<int>& arr){
    for(int i = 0; i < arr.size(); ++i){
		cout << arr[i] << " ";
	}
	
	cout << endl;
}
 
int main(){

	vector<int> arr1 = {1,2,3,4,5};
	
	printVec(arr1);

	
	arr1.push_back(100);
	arr1.push_back(122);
	arr1.push_back(144);
	
	printVec(arr1);
	
	arr1.pop_back();
	printVec(arr1);
	return 0;
}