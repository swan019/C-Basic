#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class BankAccount {
    bool active;
    double balance;

public:
    BankAccount() : active(false), balance(0) {}

    void activate() { active = true; }

    void deposit(double amount) {
        if (!active)
            throw logic_error("Cannot deposit account not active");
        balance += amount;
    }

    double getBalance() const { return balance; }
};



int Divide(int Num, int Deno){
    if(Deno == 0){
        throw runtime_error("Divide By Zero");
    }
    return Num/Deno;
}



int main(){

	vector<int> arr {1, 2, 3};

	try{
		cout << arr.at(10);
	}catch(out_of_range e){
		cout << e.what() << endl;
	}
	
	
	try{
	    int divideRes = Divide(10, 0);
	}catch(const exception& e){
	    cout << e.what() << endl;
	}
	
	
	try {
        BankAccount acc;
        acc.deposit(100);   
    }
    catch (const logic_error &e) {
        cout << "Logic error exception: " << e.what() << endl;
    }
	

	return 0;
}