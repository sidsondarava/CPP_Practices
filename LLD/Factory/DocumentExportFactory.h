#pragma once
#include "IDocumentExporter.h"
#include <memory>

class DocumentExporterFactory
{
public:
    static unique_ptr<IDocumentExporter> create_document_exporter(const string & documentType);
    void export_document_data(const string& documentType, const string & data);
};