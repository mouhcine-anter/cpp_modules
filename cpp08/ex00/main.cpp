#include "easyfind.hpp"

int main()
{
    std::vector<int> test1;
    std::cout << test1.size() << std::endl;
    for(int i = 0 ; i < 5 ; i++)
    {
        test1.push_back(i);
    }
    try
    {
        std::cout << "first check" << std::endl;
        easyfind(test1, 2);
        std::cout << "second check" << std::endl;
        easyfind(test1, 16);
    }
    catch(const std::exception& e)
    {
        std::cerr << "element not found" <<std::endl;
    }
    return 0;
}