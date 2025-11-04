#include <iostream>
using namespace std;

class Vehicle{
public:
	Vehicle(){
		cout << "Vehicle construtor called.." << endl;
	}

	virtual ~Vehicle(){
		cout << "Vehicle destructor callee.." << endl;
	}
};

class Car : public Vehicle {
public:
	Car(){
		cout << "Car construtor called.." << endl;
	}
	~Car(){
		cout << "Car destructor called.." << endl;
	}
};

int main(){

    Vehicle* myVehical = new Vehicle();
    delete myVehical;

	Vehicle* myCar = new Car();
	delete myCar;
	return 0;
}