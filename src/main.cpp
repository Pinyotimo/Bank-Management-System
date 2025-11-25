#include <iostream>
#include "checkingAccount.h"
#include "savingsAccount.h"

using namespace std;

int main()
{

    cout << "\n==============================================" << endl;
    cout << "          TESTING CHECKING ACCOUNT" << endl;
    cout << "==============================================" << endl;

    checkingAccount check1(1001, 500.00, 0.02, 1000.00, 25.00);

    check1.printAccountInfo();

    cout << "\n--- Operation: Deposit $300.00 ---" << endl;
    check1.deposit(300.00);

    cout << "\n--- Operation: Withdraw $100.00 ---" << endl;

    check1.withdraw(100.00);

    cout << "\n--- Operation: Post Interest ---" << endl;

    check1.postInterest();

    check1.printAccountInfo();

    cout << "\n\n==============================================" << endl;
    cout << "          TESTING SAVINGS ACCOUNT" << endl;
    cout << "==============================================" << endl;

    savingsAccount save1(2002, 1200.00, 0.035);

    save1.printAccountInfo();

    cout << "\n--- Operation: Withdraw $200.00 ---" << endl;
    save1.withdraw(200.00);

    cout << "\n--- Operation: Post Interest ---" << endl;

    save1.postInterest();

    save1.printAccountInfo();

    cout << "\nRetrieved Account Number (Savings): " << save1.getAccountNumber() << endl;

    return 0;
}