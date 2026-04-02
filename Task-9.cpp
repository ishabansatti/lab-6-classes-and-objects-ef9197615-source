#include <iostream>
#include <string>
using namespace std;
class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;
public:
    BankAccount(string accNum, double bal, int p) {
        accountNumber = accNum;
        balance = bal;
        pin = p;
    }

    void deposit(double amount) {
        balance += amount;
    }
void withdraw(double amount, int enteredPin) {
        if (enteredPin == pin && amount <= balance)
            balance -= amount;
    }
 double getBalance() const {
        return balance;
    }
};
int main() {
    BankAccount acc("ACC123", 1000, 1234);
acc.deposit(500);
    acc.withdraw(300, 1234); // correct PIN
    acc.withdraw(200, 1111); // wrong PIN, ignored

    cout << "Balance: " << acc.getBalance() << endl;

    return 0;
}