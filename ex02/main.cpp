#include "Base.hpp"

int main()
{
    std::srand(std::time(NULL));
    Base *test = generate();
    identify(test);          
    identify(*test);     
    delete test;

    Base* obj2 = generate();
    identify(obj2);
    identify(*obj2);
    delete obj2;

    Base* obj3 = generate();
    identify(obj3);
    identify(*obj3);
    delete obj3;  
    return 0;
}