#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;
};

int main() {
    Book b[3];

    b[0].title = "C++ Basics";
    b[0].author = "Ali";
    b[0].price = 500;

    b[1].title = "OOP Concepts";
    b[1].author = "Ahmed";
    b[1].price = 700;

    b[2].title = "Data Structures";
    b[2].author = "Sara";
    b[2].price = 900;

    for (int i = 0; i < 3; i++) {
        cout << "Title: " << b[i].title << endl;
        cout << "Author: " << b[i].author << endl;
        cout << "Price: " << b[i].price << endl;
        cout << endl;
    }

    return 0;
}