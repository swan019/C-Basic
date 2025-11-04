#include <iostream>
using namespace std;

class Employee {
private:
	string name;
	float salary;
	
public:
	//constructor
	Employee(string name, float salary){
		this->name = name;
		this->salary = salary;
	}
	
	Employee() {
	    this->name = "Not Allocate";
		this->salary = 0;
	}

	//getter
	string getName() {	return name;	}
	float getSalary() {	return salary;	}

	//setter
	void setName(const string& name){
		this->name = name;
	}
	void setSalary(const float& salary){
		this->salary = salary;
	}

	void displyDetails(){
		cout << "Name : " << name << endl;
		cout << "salary : " << salary << endl;
	}

};

class Empty{
public:
    Empty(){
        cout << "constructor called" << endl;
    }  
    
    ~Empty(){
        cout << "distroctor called" << endl;
    }  
    
};

int main(){

	Employee emp1("ram", 21000.5), emp2;
	emp1.displyDetails();
	emp2.displyDetails();
	
	cout << "Size Of Empty Class : " << sizeof(Empty) << endl;
	cout << "Size Of Employee Class : " << sizeof(Employee) << endl;
	
	Empty e;
	return 0;
}