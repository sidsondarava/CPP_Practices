#include <iostream>
#include <iomanip>
#include "IObserver.h"

class StockTicker : public IObserver
{
public:
    void update(const std::string & symbol, double price) override;
};