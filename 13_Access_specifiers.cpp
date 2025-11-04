#include <iostream>
using namespace std;

class Person {
private:
    string aadharNumber;   

protected:
    string name;           
    int age;

public:
    void setPersonDetails(string n, int a, string aadhar) {
        name = n;
        age = a;
        aadharNumber = aadhar;
    }

    void showBasicInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
        cout << "Aadhar: " << aadharNumber << endl;
    }
};

// Derived class 1
class Student : public Person {
private:
    int rollNo;

public:
    void setStudentDetails(int roll) {
        rollNo = roll;
    }

    void showStudentInfo() {
        
        cout << "Student Name: " << name << ", Age: " << age << endl;
        cout << "Roll No: " << rollNo << endl;
    }
};

// Derived class 2
class Teacher : public Person {
private:
    float salary;

public:
    void setTeacherDetails(float s) {
        salary = s;
    }

    void showTeacherInfo() {
        cout << "Teacher Name: " << name << ", Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Student s1;
    s1.setPersonDetails("Rohan", 16, "1234-5678-9012");
    s1.setStudentDetails(101);

    Teacher t1;
    t1.setPersonDetails("Mr. Verma", 40, "9999-8888-7777");
    t1.setTeacherDetails(50000);

    cout << "\n--- Student Details ---\n";
    s1.showStudentInfo();

    cout << "\n--- Teacher Details ---\n";
    t1.showTeacherInfo();

    cout << "\n--- Access from main() ---\n";

    s1.showBasicInfo();
}
