#pragma once
#include <iostream>
#include <string>
using namespace std;

class IDocumentExporter
{
    public:
    virtual ~IDocumentExporter() = default;
    virtual void export_data(const string & data) = 0;
};