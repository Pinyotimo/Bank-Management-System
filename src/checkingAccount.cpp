#include "checkingAccount.h"
#include <iostream>

using namespace std;

checkingAccount::checkingAccount(int acctNum, double bal, double intRate,
                                 double minBal, double servCharge)
    : bankAccount(acctNum, bal)
{

    interestRate = intRate;
    minimumBalance = minBal;
    serviceCharge = servCharge;

    cout << "\nChecking Account " << acctNum << " created." << endl;
}

void checkingAccount::setInterestRate(double rate)
{
    interestRate = rate;
}

double checkingAccount::getInterestRate() const
{
    return interestRate;
}

bool checkingAccount::verifyBalance() const
{

    return (getBalance() < minimumBalance);
}

void checkingAccount::postInterest()
{
    double interestAmount = getBalance() * interestRate;

    deposit(interestAmount);
    cout << "Interest posted successfully. Amount: $" << interestAmount << endl;
}

void checkingAccount::applyServiceCharges()
{
    if (verifyBalance())
    {

        double newBalance = getBalance() - serviceCharge;

        bankAccount::withdraw(serviceCharge);

        cout << "*** WARNING *** Service Charge of $" << serviceCharge
             << " applied due to balance being below the minimum of $"
             << minimumBalance << endl;
    }
}

void checkingAccount::withdraw(double amount)
{
    if (amount > 0)
    {

        applyServiceCharges();

        bankAccount::withdraw(amount);
    }
    else
    {
        cout << "Error: Withdrawal amount must be positive." << endl;
    }
}

void checkingAccount::writeCheck(double amount)
{
    cout << "Writing check for $" << amount << endl;
    withdraw(amount);
}

void checkingAccount::printAccountInfo() const
{

    bankAccount::printAccountInfo();

    cout << "--- Checking Account Details ---" << endl;
    cout << "Interest Rate: " << interestRate * 100 << "%" << endl;
    cout << "Minimum Balance: $" << minimumBalance << endl;
    cout << "Service Charge: $" << serviceCharge << endl;

    if (verifyBalance())
    {
        cout << "** Current balance is BELOW the minimum requirement. **" << endl;
    }
    else
    {
        cout << "Current balance is above the minimum requirement. No service charge applied." << endl;
    }
    cout << "--------------------------------" << endl;
}

