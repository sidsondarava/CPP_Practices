#pragma once
#include <list>
#include <memory>
#include "IObserver.h"

class StockPublisher
{
private:
    std::list<std::weak_ptr<IObserver>> subscriberList;
    double price{};
public:
    void attach(std::shared_ptr<IObserver> observer);
    void detach(std::shared_ptr<IObserver> observer);
    void notify();
    void set_price(double newPrice);
};