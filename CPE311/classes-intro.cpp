#include <iostream>
#include <string>
using namespace std;

class BankAccount {
  public:
    string accountHolder;
    string accountNumber;
    double balance;

    BankAccount () {
      // default constructor
      accountHolder = "Alice";
      accountNumber = "1234123412";
      balance = 123;
    }
    BankAccount (string holder, string number, double bal) {
      accountHolder = holder;
      accountNumber = number;
      balance = bal;
    }
    void deposit(double amount) {
      balance += amount;
    }
    void display() {
      cout << "Account: " << accountHolder << " | #" << accountNumber << " | Balance: " << balance << endl;
    }
};


int main () {
  BankAccount b1;
  b1.display();

  BankAccount b2("Jane", "9019203013", 8392);
  b2.deposit(300);
  b2.display();

  return 0;
}