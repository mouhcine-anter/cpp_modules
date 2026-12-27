/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 17:27:01 by manter            #+#    #+#             */
/*   Updated: 2025/12/09 22:50:06 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    value = 0;
    // std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& new_val)
{
    // std::cout << "Copy constructor called" << std::endl;
    this->value = new_val.value;
}

Fixed::~Fixed()
{
    // std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& old)
{
    //std::cout << "Copy assignment operator called" << std::endl;
     if (this != &old) {
        this->value = old.value;
     }
    return(*this);
}

int Fixed::getRawBits(void) const
{
    // std::cout << "getRawBits member function called" << std::endl;
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    // std::cout << "setRawBits member function called" << std::endl;
    this->value = raw;
}

Fixed::Fixed(int const value)
{
    // std::cout << "Int constructor called" << std::endl;
    this->value = value * 256;
}

Fixed::Fixed(float const value)
{
    // std::cout << "Float constructor called" << std::endl;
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

int Fixed::operator>(const Fixed& b) const
{
    if (this->value > b.value)
        return (1);
    return (0);
}

int Fixed::operator<(const Fixed& b) const
{
    if (this->value < b.value)
        return (1);
    return (0);
}

int Fixed::operator>=(const Fixed& b) const
{
    if (this->value >= b.value)
        return (1);
    return (0);
}

int Fixed::operator<=(const Fixed& b) const
{
    if (this->value <= b.value)
        return (1);
    return (0);
}

int Fixed::operator==(const Fixed& b) const
{
    if (this->value == b.value)
        return (1);
    return (0);
}

int Fixed::operator!=(const Fixed& b) const
{
    if (this->value != b.value)
        return (1);
    return (0);
}

Fixed Fixed::operator+(const Fixed& b) const
{
    float sum;
    sum = this->toFloat() + b.toFloat();
    return (Fixed(sum));
}

Fixed Fixed::operator-(const Fixed& b) const
{
    float min;
    min = this->toFloat() - b.toFloat();
    return (Fixed(min));
}

Fixed Fixed::operator*(const Fixed& b) const
{
    float mul;
    mul = this->toFloat() * b.toFloat();
    return (Fixed(mul));
}

Fixed Fixed::operator/(const Fixed& b) const
{
    float div;
    div = this->toFloat() / b.toFloat();
    return (Fixed(div));
}

Fixed& Fixed::operator++()
{
    this->value += 1;// way 1 and not 256
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed old;

    old.value = this->value;
    this->value += 1;
    return (old);
}

Fixed& Fixed::operator--()
{
    this->value -= 1;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed old;

    old.value = this->value;
    this->value -= 1;
    return (old);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (!(a < b))
        return (b);
    return (a);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (!(a < b))
        return (b);
    return (a);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (!(a > b))
        return (b);
    return (a);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (!(a > b))
        return (b);
    return (a);
}