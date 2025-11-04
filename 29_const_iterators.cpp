#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40};

    vector<int>::const_iterator it;

    for (it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";   
        // *it = 100;         // cannot modify
    }

    return 0;
}
