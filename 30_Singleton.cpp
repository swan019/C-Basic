#include <iostream>
using namespace std;

class Singleton {
private:
    static Singleton* instance;

    Singleton() {
        cout << "Singleton instance created\n";
    }

public:
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }

    void showMessage() {
        cout << "Hello from Singleton instance!\n";
    }
};

Singleton* Singleton::instance = nullptr;

int main() {
 
    Singleton* obj1 = Singleton::getInstance();
    Singleton* obj2 = Singleton::getInstance();

    obj1->showMessage();

    if (obj1 == obj2){
        cout << "Both obj1 and obj2 point to the same instance\n";
    }else{
        cout << "Different instances created\n";
    }

    return 0;
}
