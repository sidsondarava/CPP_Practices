#pragma once

#include<iostream>
using namespace std;

class PaymentStrategy
{
public:
    virtual void pay() = 0;
    virtual ~PaymentStrategy() = default;
};

class CreditCardPayment : public PaymentStrategy
{
    public:
    void pay() override;
    ~CreditCardPayment();
};

class UpiPayment : public PaymentStrategy
{
    public:
    void pay() override;
    ~UpiPayment();
};

class NetBankingPayment : public PaymentStrategy
{
    public:
    void pay() override;
    ~NetBankingPayment();
};