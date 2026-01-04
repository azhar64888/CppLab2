#include <iostream>
using namespace std;

struct Employee {
    string name;
    int id;
    float salary;
};

int main() {
    Employee e;

    cout << "Enter Name: ";
    cin >> e.name;
    cout << "Enter ID: ";
    cin >> e.id;
    cout << "Enter Salary: ";
    cin >> e.salary;

    cout << "\nEmployee Details:\n";
    cout << e.name << " " << e.id << " " << e.salary;

    return 0;
}
