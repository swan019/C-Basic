#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
    virtual void help(){
        cout << "This is Helper function for Shape class.." << endl;   
    }   
};

class Circle : public Shape {
public:
    void draw() override {     
        cout << "Drawing Circle" << endl;
    }

    void help(){
        cout << "This is Helper function for Circle class.." << endl;   
    } 
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }

    void help(){
        cout << "This is Helper function for Rectangle class.." << endl;   
    } 
};

int main() {
    Shape* s1 = new Circle();
    Shape* s2 = new Rectangle();

    s1->draw();
    s2->draw();
    
    s1->help();
    s2->help();

    delete s1;
    delete s2;
}
