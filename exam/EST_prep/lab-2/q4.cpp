#include<iostream>
#include <stdexcept>
using namespace std;

class Account {
protected:
    int accountNumber;
    string holderName;
private:
    double balance;
public:
    Account(int an, string hn, double b) {
        this->accountNumber = an;
        this->holderName = hn;
        this->balance = b;
    }
    double getBalance() {
        return balance;
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;;
        cout << "Holding Number: " << holderName << endl;
        cout << "Balance: " << balance << endl;
    }

    friend void transferMoney(Account &from, Account &to, double amount);
};


class SavingsAccount: public Account {
private:
    double interestRate;
public:
    int time;
    SavingsAccount(int an, string hn, int b, double ir) : Account(an, hn, b) {
        this->interestRate = ir;
    }

    double calculateInterestRate(int time) {
        double interest = (getBalance() * interestRate * time) / 100;
        return interest;
    }

    void display() {
        
        double interest = calculateInterestRate(time);
        cout << "Interest: " << interest << endl;
    }
};

void transferMoney(Account &from, Account &to, double amount) {
    if(amount <= 0) {
        throw invalid_argument("Transfer amount must be positive");
        
    }
    if(amount > from.balance) {
        throw runtime_error("Insufficient balance");
    
    }

    from.balance -= amount;
    to.balance += amount;

    cout << "Transfer successful!" << endl;
}

int main() {
    Account a1(101, "Tanya", 1000000);
    Account a2(102, "Subhro", 20000);

   

    try {
      transferMoney(a1, a2, 20000);
      transferMoney(a1,a2, 4000);
      a1.display();
      a2.display();

      
    } catch(const exception &e) {
      cout << e.what() << endl;
    }

}