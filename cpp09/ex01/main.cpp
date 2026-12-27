#include "RPN.hpp"


int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cout << "Error in the parsing , at least one element in the input !!" << std::endl;
        return 1;
    }
    RPN operation;
    try
    {
        operation.ftStak(av[1]);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Error in the operation !!" << std::endl;
    }
}