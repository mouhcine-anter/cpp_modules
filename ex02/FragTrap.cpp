/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 12:36:04 by manter            #+#    #+#             */
/*   Updated: 2025/12/13 15:58:18 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    HitPoints = 100;
    EnergyPoints = 100;
    AttackDamage = 30;
    std::cout << "FragTrap " << Name << " default is constructed!" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    HitPoints = 100;
    EnergyPoints = 100;
    AttackDamage = 30;
    std::cout << "FragTrap " << Name << " parameterised is constructed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap& newVal) : ClapTrap(newVal)
{
    std::cout << "FragTrap copy constructor is called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& newVal)
{
    std::cout << "FragTrap assignment operator called" << std::endl;
    if (this != &newVal)
    {
        ClapTrap::operator=(newVal);
    }
    return *this;
}

void FragTrap::attack(const std::string& target)
{
    if(!HitPoints || !EnergyPoints)
        std::cout << "FragTrap " << Name << " can't attack!" << std::endl;
    else
    {
        std::cout << "FragTrap " << Name << " attacks " << target 
                  << ", causing " << AttackDamage << " points of damage!" << std::endl;
        EnergyPoints--;
    }
}

void FragTrap::highFivesGuys() {
    std::cout << "FragTrap " << Name << " requests high fives! ✋" << std::endl;
}

FragTrap::~FragTrap()
{
        std::cout << "FragTrap " << Name << " is destroyed!" << std::endl;
}