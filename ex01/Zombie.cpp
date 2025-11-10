/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:12:58 by manter            #+#    #+#             */
/*   Updated: 2025/11/05 15:40:46 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::setName(std::string name)
{
    this->name = name;
}

void Zombie::announce()
{
    std::cout << name <<':'<< " BraiiiiiiinnnzzzZ..." << std::endl;
}
Zombie* zombieHorde( int N, std::string name )
{
    int i;
    Zombie* bigZombie = new Zombie[N];
    
    i = 0;
    while(i < N)
    {
        bigZombie[i].setName(name);
        i++;
    }
    return (bigZombie);
}