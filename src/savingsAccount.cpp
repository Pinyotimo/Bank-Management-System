#include "savingsAccount.h"
#include <iostream>

using namespace std;

savingsAccount::savingsAccount(int acctNum, double bal, double intRate)
    : bankAccount(acctNum, bal)
{

    interestRate = intRate;

    cout << "\nSavings Account " << acctNum << " created." << endl;
}

void savingsAccount::setInterestRate(double rate)
{
    interestRate = rate;
}

double savingsAccount::getInterestRate() const
{
    return interestRate;
}

void savingsAccount::postInterest()
{
    double interestAmount = getBalance() * interestRate;

    deposit(interestAmount);
    cout << "Interest posted successfully. Amount: $" << interestAmount << endl;
}

void savingsAccount::withdraw(double amount)
{

    bankAccount::withdraw(amount);
}

void savingsAccount::printAccountInfo() const
{

    bankAccount::printAccountInfo();

    cout << "--- Savings Account Details ---" << endl;
    cout << "Interest Rate: " << interestRate * 100 << "%" << endl;
    cout << "--------------------------------" << endl;
}