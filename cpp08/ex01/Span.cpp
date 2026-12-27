#include "Span.hpp"

Span::Span() : limit(0)
{}
Span::Span(const Span &obj)
{
    limit = obj.limit;  
    arr = obj.arr;
}

Span::Span(unsigned int var) : limit(var)
{}
Span &Span::operator=(const Span &obj)
{
    if(this != &obj)
    {
        this->limit = obj.limit;
        arr = obj.arr;
    }
    return *this;
}

Span::~Span()
{}

std::vector<int> &Span::getArr()
{
    return arr;
}

void Span::addNumber(int var)
{
    if(arr.size() >= limit)
    {
        throw std::exception();
    }
    arr.insert(arr.end() ,var);
}

unsigned long Span::shortestSpan()
{
    if(arr.size() < 2)
        throw std::exception();
    std::vector<int> tmp = arr;
    std::sort(tmp.begin(), tmp.end());
    std::vector<int>::iterator t;
    t = tmp.begin();
    int old = *(t + 1) - *t ;
    while (t + 1 != tmp.end())
    {
        int currnet = *(t + 1) - *t ;
        if(old > currnet)
            old = currnet;
        t++;
    }
    return old;
}

unsigned long Span::longestSpan()
{
    if(arr.size() < 2)
        throw std::exception();
    int max = *std::max_element(arr.begin(), arr.end());
    int min = *std::min_element(arr.begin(), arr.end());
    return (max - min);
}