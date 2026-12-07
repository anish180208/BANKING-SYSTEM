
#include <iostream>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string name;
    double balance;

public:
    void input()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Amount Deposited Successfully!";
    }

    virtual void withdraw(double amount)
    {
        if(amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Withdrawn Successfully!";
        }
        else
        {
            cout << "Insufficient Balance!";
        }
    }

    void display()
    {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance;
    }

    virtual void calculateInterest()
    {
        cout << "\nInterest: 0";
    }
};

class SavingsAccount : public BankAccount
{
public:
    void calculateInterest()
    {
        cout << "\nInterest: " << balance * 0.05;
    }
};

class CheckingAccount : public BankAccount
{
public:
    void withdraw(double amount)
    {
        if(amount <= balance + 5000)
        {
            balance = balance - amount;
            cout << "Withdrawal Successful!";
        }
        else
        {
            cout << "Overdraft Limit Exceeded!";
        }
    }
};

class FixedDepositAccount : public BankAccount
{
public:
    void calculateInterest()
    {
        cout << "\nFixed Deposit Interest: "
             << balance * 0.08;
    }
};

int main()
{
    SavingsAccount s;
    CheckingAccount c;
    FixedDepositAccount f;

    BankAccount *b;

    int choice;
    double amount;

    cout << "\n--- Banking System ---";
    cout << "\n1. Savings Account";
    cout << "\n2. Checking Account";
    cout << "\n3. Fixed Deposit Account";

    cout << "\nEnter Choice: ";
    cin >> choice;

    if(choice == 1)
        b = &s;
    else if(choice == 2)
        b = &c;
    else if(choice == 3)
        b = &f;
    else
    {
        cout << "Invalid Choice!";
        return 0;
    }

    b->input();

    do
    {
        cout << "\n\n--- Banking Menu ---";
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Display Account";
        cout << "\n4. Calculate Interest";
        cout << "\n5. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter Amount: ";
                cin >> amount;
                b->deposit(amount);
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amount;
                b->withdraw(amount);
                break;

     	       case 3:
                b->display();
                break;

            case 4:
                b->calculateInterest();
                break;

            case 5:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 5);

    return 0;
}

