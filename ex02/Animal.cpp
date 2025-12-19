/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:55:33 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 18:48:19 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
    std::cout << "Animal defaut constructor said hellow !!!!" << std::endl;
    type = "default";
}

Animal::Animal(std::string type)
{   
    std::cout << "Animal parameterised defaut constructor said hellow !!!!" << std::endl;
    this->type = type;
}

Animal::Animal(const Animal& newVal)
{
    std::cout << "Animal copy constructor said hellow !!!!" << std::endl;
    this->type = newVal.type;
}
Animal &Animal::operator=(const Animal& old)
{
    std::cout << "Animal copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        this->type = old.type;
    }
    return (*this);
}
Animal::~Animal()
{
    std::cout << "Animal distructor said hellow !!!!" << std::endl;
}
std::string Animal::getType() const
{
    std::cout << "Animal geter said hellow !!!!" << std::endl;
    return (type);
}

// void Animal::makeSound() const
// {
//     std::cout << "this is the sound of an Animal class !!!" << std::endl;
// }