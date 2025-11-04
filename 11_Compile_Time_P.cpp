#include <iostream>
using namespace std;

class Math {
public:
    int multiply(int a, int b) {
        return a * b;
    }
    int multiply(int a, int b, int c) {
        return a * b * c;
    }
};

class Complex {
    int rl, img;
public:
    Complex(int rl = 0, int img = 0){
        this->rl = rl;
        this->img = img;
    }
    
    void displyComplexNo(){
        cout << rl << " + " << img << "i "<< endl;
    }
    
    Complex operator +(const Complex& cmp){
        Complex temp;
        temp.rl = rl + cmp.rl;
        temp.img = img + cmp.img;
        
        return temp;
    }
};

int main() {

    Math m;

    cout << m.multiply(10, 2) << endl;
    cout << m.multiply(5, 6, 4) << endl;
    
    Complex cmp1(2,6);
    Complex cmp2(5,1);
    
    
    cmp1.displyComplexNo();
    cmp2.displyComplexNo();
    Complex res = cmp1 + cmp2;
    res.displyComplexNo();

    return 0;
}
