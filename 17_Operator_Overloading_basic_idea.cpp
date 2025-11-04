#include <iostream>
using namespace std;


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

    Complex operator -(const Complex& cmp){
        Complex temp;
        temp.rl = rl - cmp.rl;
        temp.img = img - cmp.img;
        
        return temp;
    }
};


int main(){

    Complex cmp1(2,6);
    Complex cmp2(5,1);
    
    
    cmp1.displyComplexNo();
    cmp2.displyComplexNo();
    Complex addResult = cmp1 + cmp2;
    Complex subResult = cmp1 + cmp2;
    addResult.displyComplexNo();
    subResult.displyComplexNo();

	return 0;
}