#ifndef SPAN_HPP
#define SPAN_HPP

#include <string>
#include <iostream>
#include <algorithm>
#include <vector>

class Span
{
    private :
        unsigned int limit;
        std::vector<int> arr;
    public :
        Span();
        Span(const Span &obj);
        Span(unsigned int var);
        Span &operator=(const Span &obj);
        ~Span();
        template <typename iterator>
        void ftRange(iterator begin, iterator end)
        {
            unsigned int size = (end - begin) + arr.size();
            if(size > limit)
                throw std::exception();
            arr.insert(arr.end(), begin, end);
        }
        std::vector<int> &getArr();
        void addNumber(int var);
        unsigned long shortestSpan();
        unsigned long longestSpan();
};
#endif