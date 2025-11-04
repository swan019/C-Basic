#include <iostream>
using namespace std;

class Animal {
public:
	virtual void sound(){
		cout << "Animal sound.." << endl;
	}
	
	void legs(){
	    cout << "Animal has 4 legs" << endl;
	}

};

class Dog : public Animal{
public:
	void sound() override{
		cout << "Dog bark.." << endl;
	}
	
	void legs(){
	    cout << "Animal has 4 legs" << endl;
	}
};

int main(){

	Animal* myPet = new Dog();
	myPet->sound();
	myPet->legs();

	return 0;
}

//runtime -> function call resolved at runtime