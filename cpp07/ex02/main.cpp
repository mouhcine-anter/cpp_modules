#include "Array.hpp"

int main()
{
    Array<char>test(3);
    std::cout << "the size is :" << test.size() << std::endl;
    test[0] = 'a';
    test[1] = 'b';
    test[2] = 'c';

    int i = 0;
    while(i < 3)
    {
        std::cout << test[i] << std::endl;
        i++;
    }
    Array<int>test2(3);
    std::cout << "the size is :" << test2.size() << std::endl;
    test2[0] = 1;
    test2[1] = 2;
    test2[2] = 3;

    int i2 = 0;
    while(i2 < 3)
    {
        std::cout << test2[i2] << std::endl;
        i2++;
    }
    return (0);
}