#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    const char *name = "data.csv";
    BitcoinExchange obj;
    if(ac != 2)
    {
        std::cout << "Error: could not open file." << std::endl;
        return 1;
    }
    try
    {
        obj.ftStore(name);
        obj.ftParsInput(av[1]);
    }
    catch(std::exception &e)
    {
        std::cout << "parsing Error" << std::endl;
        return 1;
    }
    return 0;
}