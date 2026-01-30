#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountnumber;
    double balance;
    string ownername;

public:
    void setdetails(int accno, string name, double bal){
        accountnumber = accno;
        ownername = name;
        balance = bal;
    }

    void credit(double amount){
        balance += amount;
    }

    void debit(double amount){
        if(amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient balance\n";
    }

    void displaybalance(){
        cout << "Account Holder: " << ownername << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main(){
    BankAccount accno;

    accno.setdetails(101, "Ansh", 7000);
    accno.credit(5000);
    accno.debit(4855);
    accno.displaybalance();

   }
