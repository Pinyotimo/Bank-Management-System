#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "bankAccount.h"

class checkingAccount : public bankAccount
{
public:
    checkingAccount(int acctNum, double bal, double intRate, double minBal, double servCharge);

    void setInterestRate(double rate);
    double getInterestRate() const;

    void setMinimumBalance(double minBal);
    double getMinimumBalance() const;

    void setServiceCharge(double charge);
    double getServiceCharge() const;

    void postInterest();
    bool verifyBalance() const;
    void writeCheck(double amount);
    void applyServiceCharges();

    void withdraw(double amount) override;

    void printAccountInfo() const override;

private:
    double interestRate;
    double minimumBalance;
    double serviceCharge;
};

#endif