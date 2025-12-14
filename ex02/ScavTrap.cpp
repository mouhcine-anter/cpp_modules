/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 11:57:02 by manter            #+#    #+#             */
/*   Updated: 2025/12/13 15:58:59 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    HitPoints = 100;
    EnergyPoints = 50;
    AttackDamage = 20;
    std::cout << "ScavTrap " << Name << " default is constructed!" << std::endl;
}

ScavTrap::ScavTrap(std::string Name) : ClapTrap(Name)
{
    HitPoints = 100;
    EnergyPoints = 50;
    AttackDamage = 20;
    std::cout << "ScavTrap " << Name << " parameterised is constructed!" << std::endl;

}

ScavTrap::ScavTrap(const ScavTrap& newVal) : ClapTrap(newVal)
{
    std::cout << "ScavTrap copy constructor is called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& newVal)
{
    std::cout << "ScavTrap assignment operator called" << std::endl;
    if (this != &newVal)
    {
        ClapTrap::operator=(newVal);
    }
    return *this;
}

void ScavTrap::attack(const std::string& target)
{
    if(!HitPoints || !EnergyPoints)
        std::cout << "ScavTrap " << Name << " can't attack!" << std::endl;
    else
    {
        std::cout << "ScavTrap " << Name << " attacks " << target 
                  << ", causing " << AttackDamage << " points of damage!" << std::endl;
        EnergyPoints--;
    }
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap is now in Gate keeper mode!" << std::endl;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << Name << " is destroyed!" << std::endl;
}
