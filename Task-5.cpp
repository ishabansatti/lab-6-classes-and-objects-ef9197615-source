#include <iostream>
#include <string>
using namespace std;

// Struct for Address
struct Address {
    string street;
    string city;
    int postalCode;
};

// Class Hospital
class Hospital {
public:
    string name;
    Address location;

    // Constructor
    Hospital(string n, Address addr) {
        name = n;
        location = addr;
    }

    // Display function
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Street: " << location.street << endl;
        cout << "City: " << location.city << endl;
        cout << "Postal Code: " << location.postalCode << endl;
    }
};

int main() {
    // Create Address object
    Address addr1;
    addr1.street = "123 Main St";
    addr1.city = "Karachi";
    addr1.postalCode = 74400;

    // Create Hospital object
    Hospital h1("City Hospital", addr1);

    // Display details
    h1.display();

    return 0;
}