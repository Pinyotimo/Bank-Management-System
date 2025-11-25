#include <iostream>
#include <iomanip>
#include "bankAccount.h"

bankAccount::bankAccount() : accountNumber(0), balance(0.0) {}

bankAccount::bankAccount(int accNo, double bal)
    : accountNumber(accNo), balance(bal) {}

void bankAccount::setAccountNumber(int accNo) {
    accountNumber = accNo;
}
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

class bankAccount
{
public:
    bankAccount();

    bankAccount(int acctNum, double bal);

    void setAccountNumber(int acctNum);

    int getAccountNumber() const;

    double getBalance() const;

    void deposit(double amount);

    virtual void withdraw(double amount);

    virtual void printAccountInfo() const;

private:
    int accountNumber;
    double balance;
};

#endif
