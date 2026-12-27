#include <string>
#include <iostream>
#include <stack>
#include <exception>

class RPN
{
    private :
        std::stack<int>data;
    public :
        RPN();
        RPN(const RPN &obj);
        RPN &operator=(const RPN &obj);
        ~RPN();
        void ftStak(char *av);
};
