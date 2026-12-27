/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 18:24:14 by manter            #+#    #+#             */
/*   Updated: 2025/11/08 19:54:40 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}
void Harl::info(void)
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}
void Harl::warning(void)
{
    std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years whereas you started working here since last month." << std::endl;
}
void Harl::error(void)
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;   
}

Harl::Harl()
{
    names[0] = "DEBUG";
    names[1] = "INFO";
    names[2] = "WARNING";
    names[3] = "ERROR";

    fctPointer[0] = &Harl::debug;
    fctPointer[1] = &Harl::info;
    fctPointer[2] = &Harl::warning;
    fctPointer[3] = &Harl::error;
}

void Harl::complain(std::string level)
{
    int i = 0;
    while (i < 4)
    {
        if (names[i] == level)
        {
            (this->*fctPointer[i])();
            return ;
        }
        i++;
    }
    std::cout << "Unknown level: " << level << std::endl;
}