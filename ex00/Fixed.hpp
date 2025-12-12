/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:57:34 by manter            #+#    #+#             */
/*   Updated: 2025/12/09 15:19:57 by manter           ###   ########.fr       */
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
        Fixed(const Fixed& newVal);
        Fixed& operator=(const Fixed& old);
        ~Fixed();
        int getRawBits(void) const;
        void setRawBits(int const raw);
};