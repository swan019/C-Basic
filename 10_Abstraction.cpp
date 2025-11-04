#include <iostream>
using namespace std;

class Vehicle{
public:
	virtual void accelerate() = 0;
	virtual void brk() = 0;

	void startEngin(){
		cout << "Engin Stated" << endl;
	}
};

class Car : public Vehicle {
	void accelerate() override {
		cout << "Car: Pressing gas pedal..." << endl;
	}

	void brk() override {
		cout << "Car: Applying brakes..." << endl;
	}
};

int main(){

	Vehicle* myCar = new Car();
	myCar->startEngin();
	myCar->accelerate();
	myCar->brk();

	return 0;
}