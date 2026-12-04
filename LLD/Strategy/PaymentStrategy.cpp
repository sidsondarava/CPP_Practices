#include "PaymentStrategy.h"


void CreditCardPayment::pay()
{
    cout<<"payment using credit card"<<endl;
}

void UpiPayment::pay()
{
    cout<<"payment using UPI"<<endl;
}

void NetBankingPayment::pay()
{
    cout<<"payment using Net Banking"<<endl;
}