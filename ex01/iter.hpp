#ifndef ITER_HPP
#define ITER_HPP

#include <string>
#include <iostream>

template <typename T , typename F>

void iter(T *arr, const size_t len, F iter_fct)
{
    size_t i;
    i = 0;
    while(i < len)
    {
        iter_fct(arr[i]);
        i++;
    }
}

#endif