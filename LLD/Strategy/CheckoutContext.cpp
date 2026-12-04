#include "CheckoutContext.h"
#include "PaymentStrategy.h"

CheckoutContext::CheckoutContext(unique_ptr<PaymentStrategy> payStrate) : paymentStrategy(move(payStrate))
{
}

void CheckoutContext::set_payment_strategy(unique_ptr<PaymentStrategy> payStrate)
{
    paymentStrategy = move(payStrate);
}

void CheckoutContext::execute_payment()
{
    if (paymentStrategy) {
        paymentStrategy->pay();
    } else {
        cout << "Error: No payment strategy set." << endl;
    }
}