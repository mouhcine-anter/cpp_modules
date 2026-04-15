#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {}

Base *generate(void)
{
    static int flage;
    if(!flage)
    {
        std::srand(std::time(NULL));
        flage = 1;
    }
    int val;
    val = rand() % 3;
    switch (val)
    {   
        case 0:
            return new A();
        case 1:
            return new B();
        default:
            return new C();
    }
}
void identify(Base* p)
{
    if(!p)
        std::cout << "the value is NULL" << std::endl;
    else if(dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if(dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if(dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
}

void identify(Base& p)
{
    try
    {   
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return ;
    }
    catch(std::exception& e)
    {
    }
    try
    {   
        (void)dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return ;

    }
    catch(std::exception& e)
    {
    }
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return ;

    }
    catch(std::exception& e)
    {
    }
}