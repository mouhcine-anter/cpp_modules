#include "Serialization.hpp"

int main ()
{
    Data obj;

    uintptr_t ptr = Serialization::serialize(&obj);

    std::cout << &ptr << std::endl;
    std::cout << ptr << std::endl;
    
    Data *ptr2 =  Serialization::deserialize(ptr);

    std::cout << &ptr2 << std::endl;
    std::cout << ptr2 << std::endl;
    return 0;
}