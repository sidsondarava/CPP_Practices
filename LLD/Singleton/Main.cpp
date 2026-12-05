#include "ConfigurationManager.h"


ConfigurationManager* ConfigurationManager::instance;
mutex ConfigurationManager::mtx;

ConfigurationManager* ConfigurationManager::get_instance()
{
    if(instance == nullptr)
    {
        lock_guard<mutex> lg(mtx);
        if(instance == nullptr)
        instance = new ConfigurationManager();
    }
    return instance;
}

//Scott meyers singleton
/*
ConfigurationManager& ConfigurationManager::get_instance()
{
    static ConfigurationManager instance;
    return instance;
}
*/

void ConfigurationManager::utilitiess()
{
    cout<<"Utilities Called"<<endl;
}

int main()
{
    ConfigurationManager::get_instance()->utilitiess();
}