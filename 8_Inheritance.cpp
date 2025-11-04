#include <iostream>
using namespace std;


//single inheritance -> subclass is derived from only one base class
// class Vehicle{
// public:
// 	Vehicle(){
// 		cout << "This is Vehicle Constructor" << endl;
// 	}

// 	~Vehicle(){
// 		cout << "This is Vehicle Destructor" << endl;
// 	}
// };

// class Car : public Vehicle{
// public:
// 	Car(){
// 		cout << "This is Car Constructor" << endl;
// 	}

// 	~Car(){
// 		cout << "This is Car Destructor" << endl;
// 	}
// };




//multilevel inheritance -> class is derived from another derived class
class Animal{
public:
	Animal(){
		cout << "This is Animal Constructor" << endl;
	}
	
	void sound(){
	    cout << "Bark...." << endl;
	}

	~Animal(){
		cout << "This is Animal Destructor" << endl;
	}
};

class Mammal : public Animal{
public:
	Mammal(){
		cout << "This is Mammal Constructor" << endl;
	}
	
	void characteristics(){
	    cout << "Backbone....." << endl;
	}

	~Mammal(){
		cout << "This is Mammal Destructor" << endl;
	}
};

class Dog : public Mammal {
public:
	Dog(){
		cout << "This is Dog Constructor" << endl;
	}

	~Dog(){
		cout << "This is Dog Destructor" << endl;
	}
};



//multipal inheritance -> one base class have more than one superclass

class Fathar{
public:
	void speak(){
		cout << "Father speak " << endl;
	}
};

class Mother{
public:
	void cook(){
		cout << "Mother cooks." << endl;
	}
};

class Child : public Fathar, public Mother{
public:
	void play(){
		cout << "Child play " << endl;
	}
};


//hierarchical inheritance
class Vehicle{
public:
	void enginStart(){
		cout << "Engin start " << endl;
	}
};

class Car : public Vehicle{
public:
	void carButtonPress(){
		cout << "Car start button press" << endl;
	}
};

class Truck : public Vehicle{
public:
	void truckButtonPress(){
		cout << "Truck start button press" << endl;
	}
};




int main(){

	// cout << "Animal Obj created " << endl;
	// Animal anm;

	// cout << "Mammal Obj created " << endl;
	// Mammal mam;

	// cout << "Dog Obj created " << endl;
	// Dog dog;
	
	// dog.sound();
	// dog.characteristics();
	// mam.sound();

	// Child ch1;
	// ch1.play();
	// ch1.cook();
	// ch1.speak();
	
	Car Alto;
	Alto.carButtonPress();
	Alto.enginStart();
	
	Truck Rambo;
	Rambo.truckButtonPress();
	Rambo.enginStart();



	return 0;
}