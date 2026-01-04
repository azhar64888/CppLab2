#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("product.txt");
    out << "Laptop 5 80000\n";
    out.close();

    ifstream in("product.txt");
    string name;
    int qty;
    float price;

    in >> name >> qty >> price;
    cout << name << " " << qty << " " << price;

    in.close();
    return 0;
}
