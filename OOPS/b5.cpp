#include <iostream>
using namespace std;

class BankAccount
{
private:
    int totalMoney;

public:
    BankAccount(int money)
    {
        cout << "Bank Account Opened" << endl;
        totalMoney = money;
    }
    ~BankAccount()
    {
        cout << "Bank Account closed";
    }

    void withdraw()
    {
        int withdraw;
        cin >> withdraw;

        if (withdraw < totalMoney)
        {
            totalMoney -= withdraw;
            cout << "Money is withdrawn" << endl;
        }
        else
        {
            cout << "Amount is higher than the total money" << endl;
        }
    }

    void deposit()
    {
        int deposit;
        cin >> deposit;

        totalMoney += deposit;
        cout << "Money has been deposited" << endl;
    }

    void checkBalance()
    {
        int balance = totalMoney;
        cout << "Balance is: " << balance << endl;
    }
};

int main()
{
    int money;
    cout << "Enter the balance you have right now: ";
    cin >> money;

    BankAccount account(money);

    while (true)
    {

        int choice;

        cout << "\nPress 1 for withdraw" << endl;
        cout << "Press 2 for deposit" << endl;
        cout << "Press 3 for balance check" << endl;
        cout << "Press 4 for exit" << endl;

        cin >> choice;

        switch (choice)
        {

        case 1:
            account.withdraw();
            break;

        case 2:
            account.deposit();
            break;

        case 3:
            account.checkBalance();
            break;

        case 4:
            cout << "Exiting Program..." << endl;
            return 0;

        default:
            cout << "Try different no." << endl;
        }
    }
}