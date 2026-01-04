#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("students.txt");
    out << "Ali 85 A\n";
    out << "Sara 78 B\n";
    out << "Ahmed 90 A\n";
    out.close();

    ifstream in("students.txt");
    string line;
    while (getline(in, line)) {
        cout << line << endl;
    }
    in.close();

    return 0;
}
