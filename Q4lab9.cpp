#include <iostream>
#include <string>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
    virtual ~PaymentMethod() {}
};

class CreditCard : public PaymentMethod {
    string cardNumber;
public:
    CreditCard(string num) : cardNumber(num) {}
    void processPayment(double amount) {
        if (cardNumber.length() == 16)
            cout << "Credit card payment of $" << amount << " processed successfully.\n";
        else
            cout << "Credit card payment failed: invalid card number.\n";
    }
};

class DigitalWallet : public PaymentMethod {
    double balance;
public:
    DigitalWallet(double b) : balance(b) {}
    void processPayment(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Digital wallet payment of $" << amount << " processed. Remaining balance: $" << balance << "\n";
        } else {
            cout << "Digital wallet payment failed: insufficient balance.\n";
        }
    }
};

int main() {
    PaymentMethod* methods[2];
    methods[0] = new CreditCard("1234567812345678");
    methods[1] = new DigitalWallet(100.0);

    methods[0]->processPayment(75.0);
    methods[1]->processPayment(40.0);
    methods[1]->processPayment(80.0);

    for (int i = 0; i < 2; i++)
        delete methods[i];

    return 0;
}
