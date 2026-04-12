#ifndef SERIALIZE_HPP
# define SERIALIZE_HPP

#include <string>
#include <iostream>
#include "Data.hpp"

class Serialization
{
    private:
        Serialization();
        Serialization(const Serialization& old);
        Serialization &operator=(const Serialization &obj);
        ~Serialization();
        
    public:
        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);
};

#endif