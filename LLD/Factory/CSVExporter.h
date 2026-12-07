
#pragma once
#include "IDocumentExporter.h"

class CSVExporter : public IDocumentExporter
{
public:
    void export_data(const string & data) override;
};