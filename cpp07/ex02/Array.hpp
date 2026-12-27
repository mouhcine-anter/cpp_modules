#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <string>
#include <iostream>
#include <exception>

template <typename T>

class Array
{
    private :
        T *arr;
        unsigned int val;
    public:
        Array();
        Array(unsigned int n);
        Array(const Array &old);
        Array &operator=(const Array &newVal);
        T &operator[](unsigned int n);
        T operator[](unsigned int n) const;
        unsigned int size() const;
        ~Array();

};

#include "Array.tpp"

#endif