#include "RPN.hpp"

RPN::RPN()
{}

RPN::RPN(const RPN &obj)
{
    data = obj.data;
}

RPN &RPN::operator=(const RPN &obj)
{
    if(this != &obj)
    {
        data = obj.data;
    }   
    return *this;
}

RPN::~RPN()
{}

void RPN::ftStak(char *av)
{
    long var1 = 0;
    long var2 = 0;
    int i = 0;

    while (av[i])
    {
        if(isdigit(av[i]))
        {
            data.push(av[i] - '0');
            i++;
        }
        else if(isspace(av[i]))
            i++;
        else if(data.size() >= 2)
        {
            var1 = data.top();
            data.pop();
            var2 = data.top();
            data.pop();
            switch (av[i++])
            {
                case '+':
                if(var1 + var2 > INT_MAX)
                    throw std::exception();
                    data.push(var1 + var2);
                    break;
                case '-':
                if(var2 - var1 < INT_MIN)
                    throw std::exception();
                    data.push(var2 - var1);
                    break;
                case '*':
                    if(var1 * var2 > INT_MAX)
                        throw std::exception();
                    data.push(var1 * var2);
                    break;
                case '/':
                    if(var1 == 0)
                        throw std::exception();
                    data.push(var2 / var1);
                    break;
                default:
                    throw std::exception();
                    break;
            }
        }
        else
            throw std::exception();
    }
    if(data.size() != 1)
        throw std::exception();
    std::cout << data.top() << std::endl;
}