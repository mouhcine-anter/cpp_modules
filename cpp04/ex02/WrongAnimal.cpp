/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:44:50 by manter            #+#    #+#             */
/*   Updated: 2025/12/18 17:46:07 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    std::cout << "WrongAnimal defaut constructor said hellow !!!!" << std::endl;
    type = "default";
}

WrongAnimal::WrongAnimal(std::string type)
{   
    std::cout << "WrongAnimal parameterised defaut constructor said hellow !!!!" << std::endl;
    this->type = type;
}

WrongAnimal::WrongAnimal(const WrongAnimal& newVal)
{
    std::cout << "WrongAnimal copy constructor said hellow !!!!" << std::endl;
    this->type = newVal.type;
}
WrongAnimal &WrongAnimal::operator=(const WrongAnimal& old)
{
    std::cout << "WrongAnimal copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        this->type = old.type;
    }
    return (*this);
}
WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal distructor said hellow !!!!" << std::endl;
}
std::string WrongAnimal::getType() const
{
    std::cout << "WrongAnimal geter said hellow !!!!" << std::endl;
    return (type);
}

void WrongAnimal::makeSound() const
{
    std::cout << "this is the sound of an WrongAnimal class !!!" << std::endl;
}