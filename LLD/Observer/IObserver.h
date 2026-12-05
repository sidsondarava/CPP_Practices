#pragma once
#include <string>

class IObserver
{
public:
    virtual void update(const std::string & symbol, double price) = 0;
    virtual ~IObserver() = default;
};