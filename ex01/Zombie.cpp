/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:12:58 by manter            #+#    #+#             */
/*   Updated: 2025/11/17 11:10:05 by manter           ###   ########.fr       */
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
    if(N < 0)
    {
        std::cerr << "N not valid number" << std::endl;
        return NULL;
    }
    Zombie* bigZombie = new Zombie[N];
    if (bigZombie == NULL) {
        std::cerr << "Memory allocation failed!" << std::endl;
        return NULL;
    }
    i = 0;
    while(i < N)
    {
        bigZombie[i].setName(name);
        i++;
    }
    return (bigZombie);
}