#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual bool processPayment(double amount) = 0;
    virtual ~PaymentMethod(){}
};

class CreditCard :public PaymentMethod {
private:
    string cardNumber;

public:
    CreditCard(string num){
        cardNumber = num;
    }

    bool processPayment(double amount) override{
        if (cardNumber.length() != 16) {
            cout << "Credit Card Payment Failed: Invalid card number\n";
            return false;
        }

        cout << "Credit Card Payment of $" << amount << " successful\n";
        return true;
    }
};

class DigitalWallet: public PaymentMethod {
private:
    double balance;

public:
    DigitalWallet(double b) {
        balance = b;
    }

    bool processPayment(double amount) override{
        if (amount > balance) {
            cout << "Wallet Payment Failed: Insufficient balance\n";
            return false;
        }

        balance -= amount;
        cout << "Wallet Payment of $" << amount << " successful\n";
        cout << "Remaining Balance: $" << balance << endl;
        return true;
    }
};

int main() {
    CreditCard c1("1234567890123456");
    DigitalWallet w1(500);
    cout << "\t Payment System \t\n";

    c1.processPayment(250);
    cout << endl;

    w1.processPayment(150);
    cout << endl;

    w1.processPayment(300);

    return 0;
}
