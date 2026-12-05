#pragma once
#include <memory>
#include <iostream>
#include <mutex>

using namespace std;

class ConfigurationManager
{
private:
    static ConfigurationManager* instance;
    ConfigurationManager() = default;
    static mutex mtx;
    public:
    ConfigurationManager(const ConfigurationManager &) = delete;
    ConfigurationManager& operator= (const ConfigurationManager &) = delete;
    static ConfigurationManager* get_instance();

    void utilitiess();
};

