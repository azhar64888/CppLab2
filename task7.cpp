#include <iostream>
using namespace std;

class Student {
    string name;
    int roll;
    float marks;
public:
    void input() {
        cout << "Enter name: " << " ";
        cin >> name;
        cout << "Enter roll number: " << " ";
        cin >> roll;
        cout << "Enter marks: " << " ";
        cin >> marks;
    }
    void result() {
        if (marks >= 50)
            cout << "Pass";
        else
            cout << "Fail";
    }
};

int main() {
    Student s;
    s.input();
    s.result();
    return 0;
}
