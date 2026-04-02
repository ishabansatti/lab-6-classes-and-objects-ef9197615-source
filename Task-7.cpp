#include <iostream>
using namespace std;
class Sensor {
public:
    static int totalSensors; // static member
    int id;
    Sensor() {
        totalSensors++;
        id = totalSensors;
    }
void display() {
        cout << "Sensor ID: " << id << endl;
    }
};
int Sensor::totalSensors = 0;
int main() {
 Sensor s1, s2, s3, s4;
s1.display();
    s2.display();
    s3.display();
    s4.display();
cout << "Total Sensors: " << Sensor::totalSensors << endl;

    return 0;
}