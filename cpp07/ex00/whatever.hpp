#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <string>
#include <iostream>

template <typename T>

void swap(T &first, T &second)
{
    T tmp;
    tmp = first;
    first = second;
    second  = tmp;
}

template <typename T>
T min(const T &first, const T &second)
{
    if(first  > second)
        return second;
    else if(first  < second)
        return (first);
    else 
        return (second);
}

template <typename T>
T max(const T &first, const T &second)
{
    if(first  > second)
        return first;
    else if(first  < second)
        return (second);
    else 
        return (second);
}

#endif