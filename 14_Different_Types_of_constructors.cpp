#include <iostream>
#include <cstring>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    //Default Constructor
    Student() {
        cout << "Default Constructor Called" << endl;
        name = "Unknown";
        age = 0;
    }

    // Parameterized Constructor
    Student(string n, int a) {
        cout << "Parameterized Constructor Called" << endl;
        name = n;
        age = a;
    }

    // Copy Constructor
    Student(const Student &obj) {
        cout << "Copy Constructor Called\n";
        name = obj.name;
        age = obj.age;
    }


    // Destructor (to release memory)
    ~Student() {
        cout << "Destructor Called for " << name << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age  << endl;
    }
};

int main() {
    Student s1;                    // Default Constructor
    s1.display();

    Student s2("Swapnil", 21); // Parameterized Constructor
    s2.display();

    Student s3(s2);                // Copy Constructor
    s3.display();

    return 0;
}
