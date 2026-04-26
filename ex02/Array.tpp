#include "Array.hpp"

template <typename T>
Array<T>::Array() : arr(NULL) , val(0)
{}

template <typename T>
Array<T>::Array(unsigned int n) : val(n)
{
    arr = new T[n]();
}
template <typename T>
Array<T>::Array(const Array &old) : val(old.val) , arr(NULL)
{
    if (old.arr)
    {
        size_t i;
        i = 0;
        arr = new T[val]();
        while(i < val)
        {
            arr[i] = old.arr[i];
            i++;
        }
    }

}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &newVal)
{
    if(this != &newVal)
    {
        delete[] arr;
        val = newVal.val;
        arr = NULL;
        if(newVal.arr)
        {
            arr = new T[val]();
            size_t i = 0;
            while(i < val)
            {
                arr[i] = newVal.arr[i];
                i++;
            }
        }
    }
    return *this;
}

template <typename T>

T &Array<T>::operator[](unsigned int n)
{
    if(n >= val)
        throw std::exception();
    return arr[n];
}

template <typename T>

T Array<T>::operator[](unsigned int n) const
{
    if(n >= val)
        throw std::exception();
    return arr[n];
}


template <typename T>
unsigned int Array<T>::size() const
{   
    return val;
}

template <typename T>
Array<T>::~Array()
{   
    delete [] arr;
}
