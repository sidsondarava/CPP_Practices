#pragma once

#include<iostream>
#include<memory>

#include "PaymentStrategy.h"

using namespace std;

class CheckoutContext
{
private:
    unique_ptr<PaymentStrategy> paymentStrategy;

public:
    explicit CheckoutContext(unique_ptr<PaymentStrategy> payStrate=nullptr);
    void set_payment_strategy(unique_ptr<PaymentStrategy> payStrate);
    void execute_payment();
};