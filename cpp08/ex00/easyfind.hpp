#ifndef EAZYFIND_HPP
#define EAZYFIND_HPP

#include <iostream>
#include <algorithm>
#include <vector>


template <typename T>

void easyfind( T firstPram ,int val)
{
    if(std::find(firstPram.begin(),firstPram.end(), val) == firstPram.end())
        throw std::exception();
    std::cout << "the element " << val << " is found" << std::endl;
}

#endif