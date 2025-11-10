/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 18:24:26 by manter            #+#    #+#             */
/*   Updated: 2025/11/08 19:57:36 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>

class Harl
{
    private:
        std::string names[4];
        void (Harl::*fctPointer[4])(void);
        void debug(void);
        void info(void);
        void warning(void);
        void error(void);
    public:
        Harl();
        void complain( std::string level );
};
