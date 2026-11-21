#include "IPerson.h"

class IPerson::PimplPerson
{
    public:
    string name;
};

IPerson::IPerson(string name)
{
    pimpl_person = make_unique<PimplPerson>();

    if(pimpl_person != nullptr)
    {
        pimpl_person->name = name;
    }
}

IPerson::~IPerson()
{
}

string IPerson::getAttributes()
{
    return pimpl_person->name;
}

int main()
{
    IPerson person("Siddharth");
    cout<<person.getAttributes()<<endl;
}
