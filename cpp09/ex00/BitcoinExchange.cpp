#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{}

BitcoinExchange::~BitcoinExchange()
{}
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &obj)
{   
    if(this != &obj)
    {
        arr = obj.arr;
    }
    return *this;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &obj)
{
    arr = obj.arr;
}

void  BitcoinExchange::ftStore(const char *file)
{
    std::ifstream fi(file);
    if(!fi.is_open())
        throw std::exception();
    std::string line;
    std::getline(fi, line);
    while (std::getline(fi, line))
    {
        arr[line.substr(0, 10).c_str()] = atof(line.substr(11, std::string::npos).c_str());
    }
}

int ftPrsval(std::string value)
{
    for(size_t i = 0; i < value.size(); i++)
    {
        if(value[i] == '-')
        {
            std::cout<< "Error: not a positive number." << std::endl;
            return 1;
        }
    }
    return 0;
}
int ftSplit(std::string year, std::string month, std::string day, std::string value, std::string key)
{
    if(year.size() != 4 || atoi(year.c_str()) < 2009 || atoi(year.c_str()) > 2022)
    {
        std::cout<< "Error: bad input => " << key<<std::endl;
        return 1;
    }
    if(month.size() != 2 || day.size() != 2)
    {
        std::cout<< "Error: bad input => " << key<<std::endl;
        return 1;
    }
    if(std::atoi(month.c_str()) > 12 || std::atoi(day.c_str()) > 31 || std::atoi(month.c_str()) == 00 || std::atoi(day.c_str()) == 00)
    {
        std::cout<< "Error: bad input => " << key<<std::endl;
        return 1;
    }

    if(ftPrsval(value))
        return 1;
    return 0;
}

void BitcoinExchange::ftParsInput(const char *av)
{
    std::ifstream fi(av);
    if(!fi.is_open())
        throw std::exception();
    std::string line;
    std::getline(fi, line);
    if(std::strcmp(line.c_str(), "date | value") != 0)
        throw std::exception();
    while (std::getline(fi, line))
    {
        int cmptdot = 0;
        int flage = 0;
        int cmpt = 0;
        for(size_t i = 0; i < line.size(); i++)
        {
            if(line[i] == '.')
                cmptdot++;
            if(line[i] == '|')
            {
                if(i != 11)
                    flage = 1;
            }
            if(!isdigit(line[i]) && line[i] != '|' && line[i] != '-' && line[i] != ' ' && line[i] != '.')
                flage = 1;
            cmpt++;
        }
        if(cmpt < 14 || line[10] != ' ' || line[12] != ' ' || cmptdot > 1)
            flage = 1;
        if(flage)
        {
            std::cout << "Error: bad input => " << line << std::endl;
            continue;
        }
        std::string key = line.substr(0, 10);
        std::string value = line.substr(13, std::string::npos);
        std::string year = line.substr(0, 4);
        std::string month = line.substr(5, 2);
        std::string day = line.substr(8, 2);
        if(ftSplit(year, month, day, value, key))
            continue;
        std::map<std::string, double>::iterator it;
        it = arr.lower_bound(key);
        if(it != arr.begin() && it->first != key)
            --it;
        else if (it == arr.begin() && it->first != key)
        {
            std::cout<< "Error: too large a number." << std::endl;
            continue;
        }
        if(atof(value.c_str()) > 1000)
        {
            std::cout<< "Error: too large a number." << std::endl;
            continue;
        } 
        std::cout<< key << " => "<< value << " = "<<atof(value.c_str()) * it->second << std::endl;
    }

}
