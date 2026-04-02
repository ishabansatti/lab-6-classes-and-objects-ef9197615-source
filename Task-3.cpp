#include <iostream>
using namespace std;

struct Rectangle {
    float length;
    float width;
};
void compare(Rectangle a, Rectangle b) {
    float areaA = a.length * a.width;
    float areaB = b.length * b.width;
    cout << "\nArea of Rectangle A: " << areaA << endl;
    cout << "Area of Rectangle B: " << areaB << endl;
   if (areaA > areaB) {
        cout << ">> Rectangle A has the larger area!" << endl;
    } else if (areaB > areaA) {
        cout << ">> Rectangle B has the larger area!" << endl;
    } else {
        cout << ">> Both rectangles have equal area!" << endl;
    }
}
int main() {
    Rectangle r1, r2;
    cout << "Enter length and width of Rectangle A: ";
    cin >> r1.length >> r1.width;
     cout << "Enter length and width of Rectangle B: ";
    cin >> r2.length >> r2.width;
    compare(r1, r2);
return 0;
}
