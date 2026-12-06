
#include <bits/stdc++.h>
using namespace std;

class BankAccount
{

private:
    double balance;

public:
    BankAccount(double b)
    {
        balance = b;
    }

    void withdraw(double amount)
    {

        if (amount <= 0)
        {
            throw invalid_argument(
                "Withdrawal amount must be positive!");
        }

        if (amount > balance)
        {
            throw runtime_error(
                "Insufficient account balance!");
        }

        balance -= amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Withdrawn Amount: " << amount << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main()
{

    BankAccount account(15000);

    double amount;

    cout << "Current Account Balance: 15000" << endl;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try
    {

        account.withdraw(amount);
    }

    catch (const invalid_argument &e)
    {

        cout << "Invalid Argument Exception: "
             << e.what() << endl;
    }

    catch (const runtime_error &e)
    {

        cout << "Runtime Error Exception: "
             << e.what() << endl;
    }

    catch (...)
    {

        cout << "Unknown Exception Occurred!" << endl;
    }

    return 0;
}
