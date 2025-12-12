/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 17:26:27 by manter            #+#    #+#             */
/*   Updated: 2025/11/16 11:04:27 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class Fixed
{
    private:
        int value;
        static const int value2 = 8;
    public:
        Fixed();
        Fixed(const Fixed& new_val);
        Fixed(int const n);
        Fixed(float const f);
        ~Fixed();
        int getRawBits(void) const;
        void setRawBits(int const raw);
        float toFloat(void) const;
        int toInt(void) const;
        Fixed& operator=(const Fixed& old);
        int operator>(const Fixed& b) const;
        int operator<(const Fixed& b) const;
        int operator>=(const Fixed& b) const;
        int operator<=(const Fixed& b) const;
        int operator==(const Fixed& b) const;
        int operator!=(const Fixed& b) const;
        Fixed operator+(const Fixed& b) const;
        Fixed operator-(const Fixed& b) const;
        Fixed operator*(const Fixed& b) const;
        Fixed operator/(const Fixed& b) const;
        Fixed operator++(int);
        Fixed operator--(int);
        Fixed& operator++();
        Fixed& operator--();
        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);
};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);