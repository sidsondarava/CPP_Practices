#include "String.h"

int main()
{
    String s1;
    String s2("Siddharth");
    String s3(s2);
    String s4;
    s4 = s3;
    String s5 = std::move(s4);
    s5 = std::move(s3); //this call will not work cause ambiguous overload for ‘operator=’ either need to avoid a CAS or compromise the noexcept in move=
    std::cout<<"size: "<<s5.size()<<" which is : " <<s5<<std::endl;

    String s6 = String("Sid");
    s6[0] = 's';
    //s6.at(10) = 'd'; //program will be aborted since we have assert check
    std::cout<<s6.c_str()<<std::endl;
    return 0;
}