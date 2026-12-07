#pragma once
#include "IDocumentExporter.h"

class HTMLExporter : public IDocumentExporter
{
public:
    void export_data(const string & data) override;
};