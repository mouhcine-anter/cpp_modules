/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:39:41 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 18:34:21 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat defaut constructor said hellow !!!!" << std::endl;
}

Cat::Cat(std::string type) : Animal(type)
{   
    std::cout << "Cat parameterised defaut constructor said hellow !!!!" << std::endl;
}

Cat::Cat(const Cat& newVal) : Animal(newVal)
{
    std::cout << "Cat copy constructor said hellow !!!!" << std::endl;
}
Cat &Cat::operator=(const Cat& old)
{
    std::cout << "Cat copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        Animal::operator=(old);
    }
    return (*this);
}
Cat::~Cat()
{
    std::cout << "Cat distructor said hellow !!!!" << std::endl;
}

void Cat::makeSound() const 
{
    std::cout << "this is the sound of an Cat class !!!" << std::endl;
}