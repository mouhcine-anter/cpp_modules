#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter &old)
{
    (void)old;
}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &newVal)
{
    (void)newVal;
    return (*this);
}
ScalarConverter::~ScalarConverter(){}

bool isChar(const std::string& str) {
    if (str.length() == 1)
    {
        if (!std::isdigit(str[0]))
        {
            return true;
        }
    }
    return (false);
}
std::string  checkType(const std::string &input)
{   
    int i = 0;
    int dot_cmpt = 0;
    int f_cmpt = 0;

    if (input == "-inff" || input == "+inff" || input == "nanf"
        || input == "-inf"|| input == "+inf"|| input == "nan"  || input == "inf"  || input == "inff")
            return (input);
    if (isChar(input))
        return ("char"); 
    if(input[i] == '+' || input[i] == '-')
        i++;
    while(input[i])
    {
        if(input[i] == '.')
            dot_cmpt++;
        if(input[i] == 'f')
            f_cmpt++;
        if(!std::isdigit(input[i]) && input[i] != '.' && input[i] != 'f')
            return ("NULL");
        i++;
    }
    if(dot_cmpt > 1 || f_cmpt > 1)
        return ("NULL");
    if (f_cmpt == 1 && dot_cmpt == 1 && input[input.length() - 1] == 'f')
        return ("float");
    else if (f_cmpt == 0 && dot_cmpt == 1)
        return ("double");
    else if (f_cmpt == 0 && dot_cmpt == 0)
        return ("int");
    return ("NULL");
}
void ftInt(std::string av)
{
    int intVal;
    char charVal;
    float floatVal;
    double doubleVal;

    std::stringstream obj(av);
    obj >> intVal;
    
    if (obj.fail() || !obj.eof())
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
        return ;
    }
    if(intVal < std::numeric_limits<char>::min() || intVal > std::numeric_limits<char>::max())
        std::cout << "char: impossible" << std::endl;
    else
    {
        charVal = static_cast<char>(intVal);
        if (!std::isprint(charVal))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << charVal << "'" << std::endl;
    }
    std::cout << "int: " << intVal << std::endl;
    floatVal = static_cast<float>(intVal);
    doubleVal = static_cast<double>(intVal);
    std::cout << "float: " << floatVal << "f" << std::endl;
    std::cout << "double: " << doubleVal << std::endl;
}

void ftFloat(std::string av)
{
    int intVal;
    char charVal;
    float floatVal;
    double doubleVal;

    std::stringstream obj(av);
    obj >> floatVal;
    if (obj.fail() || !obj.eof())
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
        return ;
    }
    if (floatVal < std::numeric_limits<char>::min() || floatVal > std::numeric_limits<char>::max())
        std::cout << "char: impossible" << std::endl;
    else
    {
        charVal = static_cast<char>(floatVal);
        if (!std::isprint(charVal))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << charVal << "'" << std::endl;
    }
    if (static_cast<double>(floatVal) > std::numeric_limits<int>::max() || static_cast<double>(floatVal) < std::numeric_limits<int>::min())
    {
        std::cout << "int: impossible" << std::endl;
    }
    else
    {
        intVal = static_cast<int>(floatVal);
        std::cout << "int: " << intVal << std::endl;
    }
    std::cout << "float: " << floatVal << "f" << std::endl;
    doubleVal = static_cast<double>(floatVal);
    std::cout << "double: " << doubleVal << std::endl;
}

void ftDouble(std::string av)
{
    int intVal;
    char charVal;
    float floatVal;
    double doubleVal;

    std::stringstream obj(av);
    obj >> doubleVal;
    
    if (obj.fail() || !obj.eof())
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: impossible" << std::endl;
        std::cout << "double: impossible" << std::endl;
        return ;
    }
    if (doubleVal < std::numeric_limits<char>::min() || doubleVal > std::numeric_limits<char>::max())
        std::cout << "char: impossible" << std::endl;
    else
    {
        charVal = static_cast<char>(doubleVal);
        if (!std::isprint(charVal))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << charVal << "'" << std::endl;
    }
    if (doubleVal > std::numeric_limits<int>::max() || doubleVal < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
    {
        intVal = static_cast<int>(doubleVal);
        std::cout << "int: " << intVal << std::endl;
    }
    floatVal = static_cast<float>(doubleVal);
    std::cout << "float: " << floatVal << "f" << std::endl;
    std::cout << "double: " << doubleVal << std::endl;
}

void ftChar(std::string av)
{
    int intVal;
    float floatVal;
    double doubleVal;

    intVal = static_cast<int>(av[0]);
    floatVal = static_cast<float>(av[0]);
    doubleVal = static_cast<double>(av[0]);

    std::cout << "char: '" << av[0] << "'" << std::endl;
    std::cout << "int: " << intVal << std::endl;
    std::cout << "float: " << floatVal << "f" << std::endl;
    std::cout << "double: " << doubleVal << std::endl;
}

void doFLoat(double doubleVal)
{
    float floatVal;

    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    floatVal = static_cast<float>(doubleVal);
    std::cout << "float: " << floatVal <<"f"<< std::endl;
    std::cout << "double: " << doubleVal << std::endl;
}

void doDouble(float floatVal)
{
    double doubleVal;

    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    doubleVal = static_cast<double>(floatVal);
    std::cout << "float: " << floatVal <<"f"<< std::endl;
    std::cout << "double: " << doubleVal << std::endl;
}
void ScalarConverter::convert (std::string av)
{
    std::string result; 

    result = checkType(av);
    std::cout << std::fixed << std::setprecision(1);
    if (result == "int")
    {   
        ftInt(av);
        return ;
    }
    if (result == "float")
    {   
        ftFloat(av.substr(0, av.length() - 1));
        return ;
    }

    if (result == "double")
    {   
        ftDouble(av);
        return ;
    }
    if (result == "char")
    {   
        ftChar(av);
        return ;
    }
    if(result != "NULL")
    {
        double doubleVal;
        float floatVal;


        if (result == "nan")
        {
            doubleVal = std::numeric_limits<double>::quiet_NaN();
            doFLoat(doubleVal);
            return ;
        }
        if(result == "+inf" || result == "inf")
        {
            doubleVal = std::numeric_limits<double>::infinity();
            doFLoat(doubleVal);
        }
        if(result == "-inf" )
        {
            doubleVal = -std::numeric_limits<double>::infinity();
            doFLoat(doubleVal);
        }
        if (result == "nanf")
        {
            floatVal = std::numeric_limits<float>::quiet_NaN();
            doDouble(floatVal);
            return ;
        }
        if(result == "-inff")
        {
            floatVal = -std::numeric_limits<float>::infinity();
            doDouble(floatVal); 
            return ;
        }
        if(result == "+inff"  || result == "inff")
        {
            floatVal = std::numeric_limits<float>::infinity();
            doDouble(floatVal);
            return ;
        }
        return ;
    }
   else
   {
        std::cout << "char: impossible" << std::endl;
	    std::cout << "int: impossible" << std::endl;
	    std::cout << "float: impossible" << std::endl;
	    std::cout << "double: impossible" << std::endl;
        return ;
   }
}
