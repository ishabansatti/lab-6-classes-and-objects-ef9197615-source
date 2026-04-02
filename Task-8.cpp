#include <iostream>
using namespace std;
class MathConstants {
private:
    const double pi;
    const double e;
public:
    MathConstants() : pi(3.14159), e(2.71828) {}
 double getPi() const { return pi; }
    double getE() const { return e; }
};
int main() {
    const MathConstants m;
   cout << "Pi = " << m.getPi() << endl;
    cout << "E = " << m.getE() << endl;
 return 0;
}