/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 20:40:03 by manter            #+#    #+#             */
/*   Updated: 2025/12/09 15:58:52 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    value = 0;
    std::cout << "Default constructor" << std::endl;
}

Fixed::Fixed(const Fixed& new_val)
{
    std::cout << "Copy constructor" << std::endl;
    this->value = new_val.value;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& old)
{
    std::cout << "Copy assignment operator" << std::endl;
    if (this != &old)
    {
        this->value = old.value;
    }
    return(*this);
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

Fixed::Fixed(int const value)
{
    std::cout << "Int constructor called" << std::endl;
    this->value = value * 256;
}

Fixed::Fixed(float const value)
{
    std::cout << "Float constructor" << std::endl;
    this->value = round(value * 256);
}

float Fixed::toFloat(void) const
{
    return(value/256.0f);
}   

int Fixed::toInt(void) const
{   
    return(value/256);
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return(out);
}