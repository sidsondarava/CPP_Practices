#include "PaymentStrategy.h"


void CreditCardPayment::pay()
{
    cout<<"payment using credit card"<<endl;
}

CreditCardPayment::~CreditCardPayment()
{}

void UpiPayment::pay()
{
    cout<<"payment using UPI"<<endl;
}

UpiPayment::~UpiPayment()
{}

void NetBankingPayment::pay()
{
    cout<<"payment using Net Banking"<<endl;
}

NetBankingPayment::~NetBankingPayment()
{}