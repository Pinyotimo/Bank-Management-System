#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "bankAccount.h"

class savingsAccount : public bankAccount
{
public:
    savingsAccount(int acctNum, double bal, double intRate);

    void setInterestRate(double rate);
    double getInterestRate() const;

    void postInterest();

    void withdraw(double amount) override;

    void printAccountInfo() const override;

private:
    double interestRate;
};

#endif