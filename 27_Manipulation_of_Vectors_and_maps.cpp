#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30};

    
    v.push_back(40);
    v.push_back(50);

  
    cout << "First: " << v.front() << endl;
    cout << "Last: " << v.back() << endl;
    cout << "Second element: " << v[1] << endl;

    cout << "Size: " << v.size() << endl;

    v.pop_back();

    cout << "Elements: ";
    for (int x : v){
        cout << x << " ";
    }

    v.insert(v.begin() + 2, 99);   
    v.erase(v.begin() + 4);        

    for (int x : v) cout << x << " ";

    cout << endl;

    map<string, int> marks;

    marks["Swapnil"] = 95;
    marks["Amit"] = 88;
    marks["Riya"] = 92;

    marks["Amit"] = 90;

    for (auto &p : marks){
        cout << p.first << " => " << p.second << endl;
    }

    marks.erase("Riya");

    if (marks.count("Riya") == 0){
        cout << "Riya not found\n";
    }

    for (auto &p : marks){
        cout << p.first << " => " << p.second << endl;
    }   

    map<string, vector<int>> studentMarks;

    studentMarks["Swapnil"] = {90, 95, 93};
    studentMarks["Amit"] = {85, 88, 84};
    
    for (auto &p : studentMarks) {
        cout << p.first << ": ";
        for (int mark : p.second)
            cout << mark << " ";
        cout << endl;
    }



}
