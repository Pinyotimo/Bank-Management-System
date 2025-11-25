#include "bankAccount.h"
#include <iostream>

using namespace std;

bankAccount::bankAccount()
{
    accountNumber = 0;
    balance = 0.0;
}

bankAccount::bankAccount(int acctNum, double bal)
{
    accountNumber = acctNum;

    if (bal >= 0)
    {
        balance = bal;
    }
    else
    {
        cout << "Error: Initial balance cannot be negative. Setting to 0.0." << endl;
        balance = 0.0;
    }
}

void bankAccount::setAccountNumber(int acctNum)
{
    accountNumber = acctNum;
}

int bankAccount::getAccountNumber() const
{
    return accountNumber;
}

double bankAccount::getBalance() const
{
    return balance;
}

void bankAccount::deposit(double amount)
{

    if (amount > 0)
    {
        balance += amount;
        cout << "Deposit successful. New balance: $" << balance << endl;
    }
    else
    {
        cout << "Error: Deposit amount must be positive." << endl;
    }
}

void bankAccount::withdraw(double amount)
{

    if (balance >= amount && amount > 0)
    {
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: $" << balance << endl;
    }
    else if (amount <= 0)
    {
        cout << "Error: Withdrawal amount must be positive." << endl;
    }
    else
    {
        cout << "Error: Insufficient funds for withdrawal of $" << amount << endl;
    }
}

void bankAccount::printAccountInfo() const
{
    cout << "\n--- Bank Account Information ---" << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: $" << balance << endl;
    cout << "--------------------------------" << endl;
}

