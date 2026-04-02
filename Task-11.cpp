#include <iostream>
#include <string>
using namespace std;
// 1. PublisherInfo struct
struct PublisherInfo {
    string name;
    int year;
};

// 2. Book class
class Book {
private:
    string title;
    string author;
    double price;
    PublisherInfo publisher;
    bool available;
    static int totalBooks; // shared count

public:
    // Default constructor
    Book() {
        title = "Unknown";
        author = "Unknown";
        price = 1;          // default valid price
        publisher = {"Unknown", 0};
        available = true;
        totalBooks++;
    }

    // Constructor without publisher
    Book(string t, string a, double p) {
        title = t;
        author = a;
        setPrice(p);
        publisher = {"Unknown", 0};
        available = true;
        totalBooks++;
    }

    // Constructor with full details
    Book(string t, string a, double p, PublisherInfo pub) {
        title = t;
        author = a;
        setPrice(p);
        publisher = pub;
        available = true;
        totalBooks++;
    }

    // Setter with validation
    void setPrice(double p) {
        if (p <= 0) {
            cout << "Error: Price must be greater than 0. Price not updated." << endl;
        } else {
            price = p;
        }
    }

    // Const getters
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    double getPrice() const { return price; }
    bool isAvailable() const { return available; }

    // Check out book
    void checkOut() {
        if (!available) {
            cout << "Error: Book \"" << title << "\" is already checked out." << endl;
        } else {
            available = false;
            cout << "Book \"" << title << "\" checked out successfully." << endl;
        }
    }

    // Return book
    void returnBook() {
        available = true;
        cout << "Book \"" << title << "\" returned successfully." << endl;
    }

    // Display book details
    void display() const {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
        cout << "Publisher: " << publisher.name << ", " << publisher.year << endl;
        cout << "Available: " << (available ? "Yes" : "No") << endl;
        cout << "--------------------------" << endl;
    }

    // Static function to show total books
    static void showTotal() {
        cout << "Total Books: " << totalBooks << endl;
    }
};

// Initialize static member
int Book::totalBooks = 0;

// 3. Standalone function: cheapest book
Book cheapest(Book a, Book b) {
    if (a.getPrice() < b.getPrice())
        return a;
    else
        return b;
}

// 4. Main
int main() {
    // a. Create 3 books using different constructors
    Book b1; // default
    Book b2("C++ Basics", "Ali", 500); // no publisher
    PublisherInfo pub = {"OOP Press", 2022};
    Book b3("Data Structures", "Sara", 700, pub); // full

    // b. Try setting invalid price
    b2.setPrice(-100); // rejected

    // c. Display all books
    cout << "\nAll Books:" << endl;
    b1.display();
    b2.display();
    b3.display();

    // d. Check out one book; try again
    b3.checkOut();
    b3.checkOut(); // error

    // e. Return and check out again
    b3.returnBook();
    b3.checkOut();

    // f. Cheapest book between b2 and b3
    Book cheap = cheapest(b2, b3);
    cout << "\nCheapest Book:" << endl;
    cheap.display();

    // g. Show total books
    Book::showTotal();

    return 0;
}