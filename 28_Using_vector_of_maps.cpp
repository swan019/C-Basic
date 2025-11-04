#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    vector<map<string, int>> students;
    
    //insert

    map<string, int> s1;
    s1["Math"] = 90;
    s1["Science"] = 85;

    map<string, int> s2;
    s2["Math"] = 78;
    s2["Science"] = 88;

    students.push_back(s1);
    students.push_back(s2);

    cout << "Students adde successfully" << endl;
    
    //iterate
    for(int i = 0; i < students.size(); ++i){
        cout << "Student " << i + 1 << " marks:" << endl;
        for(auto& student : students[i]){
            cout << "  " << student.first << " => " << student.second << endl;
        }
    }
    
    //Update Value
    cout << "Updated " << endl;
    students[0]["Science"] = 95;
    for(auto& student : students[0]){
        cout << "  " << student.first << " => " << student.second << endl;
    }
    
    //delete key
    cout << "Key Delete Math from 0 index student" << endl;
    students[0].erase("Math");
    
    for(int i = 0; i < students.size(); ++i){
        cout << "Student " << i + 1 << " marks:" << endl;
        for(auto& student : students[i]){
            cout << "  " << student.first << " => " << student.second << endl;
        }
    }
    
}
