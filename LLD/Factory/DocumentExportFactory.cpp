#include "DocumentExportFactory.h"
#include "HTMLExporter.h"
#include "CSVExporter.h"

unique_ptr<IDocumentExporter> DocumentExporterFactory::create_document_exporter(const string & documentType)
{
    IDocumentExporter *docExporter{};
    
    if (documentType == "HTML")
    {
        return make_unique<HTMLExporter>();
    }
    else if (documentType == "CSV")
    {
        return make_unique<CSVExporter>();
    }
    else
    {
        throw runtime_error("Invalid Document Type Error");
    }
}

void DocumentExporterFactory::export_document_data(const string& documentType, const string & data)
{
    unique_ptr<IDocumentExporter> exporter = create_document_exporter(documentType);
    exporter->export_data(data);
}