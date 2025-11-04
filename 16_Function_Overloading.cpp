#include <iostream>
using namespace std;

class Math{
public:
	int Addition(int v1, int v2){
		return v1 + v2;
	}
		
	int Addition(int v1, int v2, int v3){
		return v1 + v2 + v3;
	}

	float Addition(double v1, double v2){
		return v1 + v2;
	}
};

int main(){

	Math m;
	cout << m.Addition(10.4, 20.3) << endl;
	cout << m.Addition(10, 20) << endl;
	cout << m.Addition(10, 20, 40) << endl;
	return 0;
}