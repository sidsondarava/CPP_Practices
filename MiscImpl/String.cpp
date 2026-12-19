#include "String.h"
#include <cstring> //strcpt,strlen
#include <utility> //move, swap
#include <cassert> //assert

String::String():buffer(new char[1]{'\0'})
{
    std::cout<<"String() called"<<std::endl;
}

void String::allocate(const char* buf)
{
    length = strlen(buf);
    buffer = new char[length + 1];
    strcpy(buffer, buf);
    //strcpy_s(beffer, length, newBuffer); //safe variant cause the normal one Microsoft marks it as potentially unsafe.
}

void String::release()
{
    delete []buffer;
    buffer = nullptr;
}

void String::swap(String & other) noexcept
{
    std::swap(this->buffer, other.buffer);
    std::swap(this->length, other.length);
}

String::String(const char* newBuffer)
{
    allocate(newBuffer);
    std::cout<<"String(const char* newBuffer) called"<<std::endl;
}

String::String(const String& other)
{
    allocate(other.buffer);
    std::cout<<"String(const String& other) called"<<std::endl;
}

String& String::operator=(const String& other)
{
    if(this != &other)
    {
        release();
        allocate(other.buffer);
    }
    std::cout<<"operator=(const String& other) called"<<std::endl;
    return *this;
}

// String& String::operator=(String other)
// {
//     if(this != &other)
//     {
//         swap(other);
//     }
//     std::cout<<"operator=(String other) called"<<std::endl;
//     return *this;
// }

String::String(String&& other) noexcept
{
    this->buffer = other.buffer;
    this->length = other.length;
    other.buffer = nullptr;
    other.length = 0;
    std::cout<<"String(String&& other) called"<<std::endl;

}

String& String::operator=(String&& other) noexcept
{
    if(this != &other)
    {
        release();
        this->buffer = other.buffer;
        this->length = other.length;
        other.buffer = nullptr;
        other.length = 0;
    }
    std::cout<<"operator=(String&& other) called"<<std::endl;
    return *this;
}

std::size_t String::size() const noexcept
{
    return length;
}

const char* String::c_str() const noexcept
{
    return buffer;
}

std::ostream& operator<< (std::ostream& os, const String& str)
{
    str.buffer != nullptr ? os << str.buffer : os << "";
    return os;
}

char & String::at(std::size_t idx)
{
    assert(idx < length);
    return buffer[idx];
}
const char & String::at(std::size_t idx) const
{
    assert(idx < length);
    return buffer[idx];
}
char & String::operator [] (std::size_t idx)
{
    return buffer[idx];
}

const char & String::operator [](std::size_t idx) const
{
    return buffer[idx];
}

String::~String()
{
    release();    
    std::cout<<"~String() called"<<std::endl;
}


