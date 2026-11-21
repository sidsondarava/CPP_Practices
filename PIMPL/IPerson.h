#pragma once

#include <iostream>
#include <memory>
#include <string>

using namespace std;

class IPerson
{
    private:
    class PimplPerson;
    unique_ptr<PimplPerson> pimpl_person;

    public:
    IPerson(string name);
    ~IPerson();

    string getAttributes();
};