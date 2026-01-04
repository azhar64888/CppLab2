#include <iostream>
using namespace std;

struct Book {
    string title;
    string author;
    float price;
};

int main() {
    Book b;
    cout << "Enter Title: ";
    cin >> b.title;
    cout << "Enter Author: ";
    cin >> b.author;
    cout << "Enter Price: ";
    cin >> b.price;

    cout << "\nBook Details:\n";
    cout << b.title << " " << b.author << " " << b.price;

    return 0;
}
