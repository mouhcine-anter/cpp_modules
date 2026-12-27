/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:12:55 by manter            #+#    #+#             */
/*   Updated: 2025/11/05 15:32:37 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
// #include <iomanip>
#include <iostream>
#include <string>

class Zombie
{
    private:
        std::string name;
    public:
        void setName(std::string name);
        void announce(void);
};
Zombie* zombieHorde( int N, std::string name );
#endif