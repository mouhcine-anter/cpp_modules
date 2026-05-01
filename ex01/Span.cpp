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

int Span::shortestSpan()
{    
    std::sort(arr.begin(), arr.end());
    std::vector<int>::iterator t;
    t = arr.begin();
    if(arr.size() < 2)
        throw std::exception();
    int old = *(t + 1) - *t ;
    int i = 0;
    while (t + 1 != arr.end())
    {
        int currnet = *(t + 1) - *t ;
        if(old > currnet)
            old = currnet;
        t++;
        i++;
    }
    return old;
}

int Span::longestSpan()
{
    int max = *std::max_element(arr.begin(), arr.end());
    int min = *std::min_element(arr.begin(), arr.end());
    return (max - min);
}