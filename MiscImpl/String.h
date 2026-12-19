#pragma once
#include <cstddef> //size_t
#include <iostream> //cout

class String{
private:
    char * buffer{};
    std::size_t length{};

    void allocate(const char* buf);
    void release();
    void swap(String & other) noexcept;

public:
    String();
    explicit String(const char* newBuffer);
    String(const String& other);
    String& operator=(const String& other); //problematic impl what if the new fails to allocate the memory
    //String& operator=(String other); //CAS version
    String(String&& other) noexcept;
    String& operator=(String&& other) noexcept;
    std::size_t size() const noexcept;
    const char* c_str() const noexcept;
    friend std::ostream& operator<< (std::ostream& os, const String& str);
    char & at(std::size_t idx);
    const char & at(std::size_t idx) const;
    char & operator [] (std::size_t idx);
    const char & operator [](std::size_t idx) const;
    ~String();
};


