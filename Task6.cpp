#include <iostream>
using namespace std;
class Box {
public:
    double length, width, height;
 Box(double l = 0, double w = 0, double h = 0) {
        length = l;
        width = w;
        height = h;
    }
double volume() {
        return length * width * height;
    }
    void display() {
        cout << "Length: " << length
             << ", Width: " << width
             << ", Height: " << height
             << ", Volume: " << volume() << endl;
    }
};
Box largerBox(Box a, Box b) {
    if (a.volume() > b.volume())
        return a;
    else
        return b;
}
int main() {
    // Create two boxes
    Box box1(3, 4, 5);  // Volume = 60
    Box box2(2, 6, 7);  // Volume = 84
    Box bigBox = largerBox(box1, box2);
    cout << "The larger box has dimensions:" << endl;
    bigBox.display();
    return 0;
}