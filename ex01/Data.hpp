#ifndef DATA_HPP
# define DATA_HPP

#include <string>
#include <iostream>

class Data
{
    private:
        int id;
    public :
        Data();
        Data(const Data& old);
        Data(int id);
        Data &operator=(const Data &obj);
        ~Data();
        int getId();
        void setId(int id);
};

#endif