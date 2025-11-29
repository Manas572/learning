#include <iostream>
#include <stdexcept>
using namespace std;

class bank_acc {
protected:
    float bal, acc_num, trans = 0;

public:
    bank_acc(float bal, float acc_num) {
        this->bal = bal;
        this->acc_num = acc_num;
    }

    virtual void deposit(float amount) {
        if (amount < 0) throw invalid_argument("Negative deposit");
        bal += amount;
        trans += amount;
        cout << "Deposited: " << amount << endl;
    }

    virtual void withdraw(float amount) = 0;

    float avlbal() const {
        return bal;
    }

    float acc() const {
        return acc_num;
    }

    float totalTrans() const {
        return trans;
    }
};

class saving_acc : public bank_acc {
public:
    saving_acc(float bal, float acc_num) : bank_acc(bal, acc_num) {}

    void withdraw(float amount) override {
        if (amount > bal) throw runtime_error("INSUFFICIENT BALANCE (Savings)");
        if ((amount + trans) > 600000) throw runtime_error("TRANSACTION LIMIT EXCEEDED (Savings)");
        bal -= amount;
        trans += amount;
        cout << "Withdrawn from Savings: " << amount << endl;
    }

    void deposit(float amount) override {
        bank_acc::deposit(amount);
    }
};

class current_acc : public bank_acc {
public:
    current_acc(float bal, float acc_num) : bank_acc(bal, acc_num) {}

    void withdraw(float amount) override {
        if (amount > bal + 10000) throw runtime_error("OVERDRAFT LIMIT EXCEEDED (Current)");
        bal -= amount;
        trans += amount;
        cout << "Withdrawn from Current: " << amount << endl;
    }

    void deposit(float amount) override {
        bank_acc::deposit(amount);
    }
};

int main() {
    bank_acc* acc1 = new saving_acc(50000, 12345);
    bank_acc* acc2 = new current_acc(20000, 67890);

    try {
        acc1->deposit(10000);
        acc1->withdraw(20000);
        acc1->withdraw(600000);
    } catch (exception& e) {
        cout << "Error (Savings): " << e.what() << endl;
    }

    cout << "Available Balance (Savings): " << acc1->avlbal() << "\n" << endl;

    try {
        acc2->deposit(5000);
        acc2->withdraw(25000);
        acc2->withdraw(15000);
    } catch (exception& e) {
        cout << "Error (Current): " << e.what() << endl;
    }

    cout << "Available Balance (Current): " << acc2->avlbal() << endl;

    delete acc1;
    delete acc2;

    return 0;
}
