#include "StockPublisher.h"
#include "IObserver.h"
#include "PriceAlertWidget.h"
#include "StockTicker.h"

int main()
{
    std::shared_ptr<IObserver> stockTicker = std::make_shared<StockTicker>();
    std::shared_ptr<IObserver> priceAlertWidget = std::make_shared<PriceAlertWidget>(100);

    std::unique_ptr<StockPublisher> stockPublisher = std::make_unique<StockPublisher>();

    stockPublisher->attach(stockTicker);
    stockPublisher->attach(priceAlertWidget);

    stockPublisher->set_price(104.08);
    stockPublisher->notify();

    stockPublisher->detach(stockTicker);
    stockPublisher->notify();   
}