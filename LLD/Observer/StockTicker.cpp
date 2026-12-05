#include "StockTicker.h"

void StockTicker::update(const std::string & symbol, double price)
{
    std::cout<<"[Ticker] " << symbol << " updated to $" << std::fixed << std::setprecision(2) << price <<std::endl;
}