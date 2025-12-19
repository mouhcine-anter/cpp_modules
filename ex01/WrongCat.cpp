/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:47:02 by manter            #+#    #+#             */
/*   Updated: 2025/12/18 17:49:12 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    std::cout << "WrongCat defaut constructor said hellow !!!!" << std::endl;
}

WrongCat::WrongCat(std::string type) : WrongAnimal(type)
{   
    std::cout << "WrongCat parameterised defaut constructor said hellow !!!!" << std::endl;
}

WrongCat::WrongCat(const WrongCat& newVal) : WrongAnimal(newVal)
{
    std::cout << "WrongCat copy constructor said hellow !!!!" << std::endl;
}
WrongCat &WrongCat::operator=(const WrongCat& old)
{
    std::cout << "WrongCat copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        WrongAnimal::operator=(old);
    }
    return (*this);
}
WrongCat::~WrongCat()
{
    std::cout << "WrongCat distructor said hellow !!!!" << std::endl;
}

void WrongCat::makeSound() const 
{
    std::cout << "this is the sound of an WrongCat class !!!" << std::endl;
}