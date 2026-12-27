/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:57:43 by manter            #+#    #+#             */
/*   Updated: 2025/12/09 15:53:42 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::~Fixed()
{
    std::cout << "Destructor" << std::endl;
}

Fixed::Fixed()
{
    value = 0;
    std::cout << "Default constructor" << std::endl;
}

Fixed::Fixed(const Fixed& new_val)
{
    std::cout << "Copy constructor" << std::endl;
    this->value = new_val.getRawBits();
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function" << std::endl;
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function" << std::endl;
    this->value = raw;
}

Fixed& Fixed::operator=(const Fixed& old)
{
    std::cout << "Copy assignment operator" << std::endl;
    if (this != &old)
    {
        this->value = old.getRawBits();
    }
    return(*this);
}