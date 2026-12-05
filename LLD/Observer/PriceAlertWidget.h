#include <iostream>
#include <iomanip>
#include "IObserver.h"

class PriceAlertWidget : public IObserver
{
private:
    double threshold{};
public:
    PriceAlertWidget(double newThreshold = 0);
    void update(const std::string & symbol, double price) override ;
};