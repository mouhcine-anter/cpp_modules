#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <string>
#include <iostream>
#include <cctype>
#include <sstream>
#include <iomanip>
#include <limits>

class ScalarConverter
{
    private :
    ScalarConverter();
    ScalarConverter(const ScalarConverter &old);
    ScalarConverter &operator=(const ScalarConverter &newVal);
    ~ScalarConverter();
    
    public :
        static void convert (std::string av);
};

#endif