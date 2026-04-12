#include "Data.hpp"

Data::Data()
{
    this->id = 1;
}

Data::Data(int id)
{
    this->id = id;
}

Data::Data(const Data &old)
{
    this->id = old.id;
}

Data &Data::operator=(const Data &obj)
{
    if(this != &obj)
    {
        this->id = obj.id;
    }
    return (*this);
}

Data::~Data(){}

int Data::getId()
{
    return id;
}
void Data::setId(int id)
{
    this->id = id;
}