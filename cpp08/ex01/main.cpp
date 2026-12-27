#include "Span.hpp"

void ft_print(Span v)
{
    std::vector<int>::iterator t;
    t = v.getArr().begin();
    for(size_t i = 0; i < v.getArr().size(); i++)
    {
        std::cout << *t << std::endl;
        t++;
    }
}


int main()
{
    Span sp2(10);
    for (int i = 0; i < 5; i++)
    {
        sp2.addNumber(i);
    }


    Span sp3(5);
    for (int i = 5; i < 10; i++)
    {
        sp3.addNumber(i);
    }
    std::vector<int>::iterator begin;
    std::vector<int>::iterator end;
    begin = sp3.getArr().begin();
    end = sp3.getArr().end();
    sp2.ftRange(begin, end);
    ft_print(sp2);
    
    
    Span sp(10000);
    srand(time(NULL)); 

    for (int i = 0; i < 10000; i++)
    {
        sp.addNumber(rand());
    }
    try
    {    
        std::cout << sp.shortestSpan() << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << "error in the shortestSpan" << std::endl;
    }
    std::cout << sp.longestSpan() << std::endl;
    // ft_print(sp);

    return 0;
}