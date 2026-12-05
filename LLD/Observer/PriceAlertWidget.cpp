#include "PriceAlertWidget.h"

PriceAlertWidget::PriceAlertWidget(double newThreshold) : threshold(newThreshold)
{
}

void PriceAlertWidget::update(const std::string & symbol, double price)
{
    if(price > threshold)
    std::cout<<"[Alert] " << symbol << " crossed threshold! which is $" << std::fixed << std::setprecision(2) << price <<std::endl;
}   
