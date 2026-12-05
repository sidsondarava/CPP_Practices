#include "StockPublisher.h"

void StockPublisher::attach(std::shared_ptr<IObserver> observer)
{
    subscriberList.push_back(observer);
}

void StockPublisher::detach(std::shared_ptr<IObserver> observer)
{
    subscriberList.remove_if([observer](const std::weak_ptr<IObserver>& wp) {
        auto locked_observer = wp.lock();
        // Remove if the weak_ptr is expired OR if it matches the observer we are detaching
        return !locked_observer || locked_observer == observer;
    });
}

void StockPublisher::notify()
{
    auto it = subscriberList.begin();
    while(it != subscriberList.end())
    {
        if(auto observer = it->lock())
        {
            observer->update("APPL", price);
            ++it;
        }
        else
        {
            it = subscriberList.erase(it);
        }
    }
}

void StockPublisher::set_price(double newPrice)
{
    if(price != newPrice)
    {
        price = newPrice;
        notify();
    }
}