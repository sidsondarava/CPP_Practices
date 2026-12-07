cmake_minimum_required(VERSION 3.15)

project(Factory LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(factory 
            Main.cpp
            
            IDocumentExporter.h

            HTMLExporter.cpp
            HTMLExporter.h
            CSVExporter.cpp
            CSVExporter.h
            
            DocumentExportFactory.cpp
            DocumentExportFactory.h
            )