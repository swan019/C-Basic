#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    virtual void sound() = 0;
    virtual void info() = 0;
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Woof! Woof!" << endl;
    }
    void info() override {
        cout << "I am a Dog. I am loyal and friendly." << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Meow! Meow!" << endl;
    }
    void info() override {
        cout << "I am a Cat. I am independent and curious." << endl;
    }
};

class Cow : public Animal {
public:
    void sound() override {
        cout << "Moo! Moo!" << endl;
    }
    void info() override {
        cout << "I am a Cow. I give milk." << endl;
    }
};

class AnimalFactory {
public:
    Animal* createAnimal(string type) {

        if (type == "dog") {
            cout << "[Factory] Creating a Dog..." << endl;
            return new Dog();
        } else if (type == "cat") {
            cout << "[Factory] Creating a Cat..." << endl;
            return new Cat();
        } else if (type == "cow") {
            cout << "[Factory] Creating a Cow..." << endl;
            return new Cow();
        } else {
            cout << "[Factory] Unknown animal type!" << endl;
            return nullptr;
        }
    }
};

int main() {
    AnimalFactory factory;
    
    string animals[] = {"dog", "cat", "cow", "lion"};
    
    for (string animalType : animals) {
        cout << endl <<  "=== Requesting: " << animalType << " ===" << endl;
        
        Animal* animal = factory.createAnimal(animalType);
        
        if (animal != nullptr) {
            animal->info();
            animal->sound();
            delete animal;
        }
    }
    
    return 0;
}