#include "CheckoutContext.h"
#include "PaymentStrategy.h"

int main()
{
    CheckoutContext checkoutContext(make_unique<CreditCardPayment>());
    checkoutContext.execute_payment();

    checkoutContext.set_payment_strategy(make_unique<UpiPayment>());
    checkoutContext.execute_payment();
}

//Reference: https://refactoring.guru/design-patterns/strategy