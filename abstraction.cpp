
#include <iostream>
using namespace std;

class ATM
{
public:
    int balance = 0;

    void withdraw(int amt)
    {
        if (balance >= amt)
        {
            balance = balance - amt;
            cout << "Success" << endl;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
    }

    void deposit(int amt)
    {
        balance = balance + amt;
        cout << balance << endl;
        cout << "Success" << endl;
    }
};

int main()
{
    ATM a;

    a.deposit(500);
    a.withdraw(200);

    return 0;
}
