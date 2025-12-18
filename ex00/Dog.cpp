/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:12:15 by manter            #+#    #+#             */
/*   Updated: 2025/12/18 17:36:03 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog defaut constructor said hellow !!!!" << std::endl;
}

Dog::Dog(std::string type) : Animal(type)
{   
    std::cout << "Dog parameterised defaut constructor said hellow !!!!" << std::endl;
}

Dog::Dog(const Dog& newVal) : Animal(newVal)
{
    std::cout << "Dog copy constructor said hellow !!!!" << std::endl;
}
Dog &Dog::operator=(const Dog& old)
{
    std::cout << "Dog copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        Animal::operator=(old);
    }
    return (*this);
}
Dog::~Dog()
{
    std::cout << "Dog distructor said hellow !!!!" << std::endl;
}

void Dog::makeSound() const 
{
    std::cout << "this is the sound of an Dog class !!!" << std::endl;
}