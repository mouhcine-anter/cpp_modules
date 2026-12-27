#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <string>
#include <iostream>
#include <fstream>
#include <map>

class BitcoinExchange
{
    private :
        std::map<std::string, double> arr;
    public :
        BitcoinExchange();
        BitcoinExchange &operator=(const BitcoinExchange &obj);
        BitcoinExchange(const BitcoinExchange &obj);
        ~BitcoinExchange();
        void ftStore(const char *file);
        void ftParsInput(const char *av);
};
#endif