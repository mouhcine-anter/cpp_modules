/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:13 by manter            #+#    #+#             */
/*   Updated: 2025/12/13 15:57:21 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    this->Name = "default";
    HitPoints = 10;
    EnergyPoints = 10;
    AttackDamage = 0;
    std::cout << "ClapTrap " << Name << " default is constructed!" << std::endl;

}

ClapTrap::ClapTrap(std::string Name)
{
    this->Name = Name;
    HitPoints = 10;
    EnergyPoints = 10;
    AttackDamage = 0;
    std::cout << "ClapTrap " << Name << " parameterised is constructed!" << std::endl;

}

void ClapTrap::attack(const std::string& target)
{
    if(!HitPoints || !EnergyPoints)
        std::cout << "ClapTrap " << Name << " can't attack!" << std::endl;
    else
    {
        std::cout << "ClapTrap " << Name << " attacks " << target 
                  << ", causing " << AttackDamage << " points of damage!" << std::endl;
        EnergyPoints--;
    }
        
}

void ClapTrap::beRepaired(unsigned int amount)
{    
    if(!HitPoints || !EnergyPoints)
        std::cout << "ClapTrap " << Name << "can't Repaire!" << std::endl;
    else
    {
        std::cout << "ClapTrap " << Name << " Repaire " << std::endl;
        HitPoints += amount;
        EnergyPoints--;
    }
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (HitPoints <= (int)amount) 
    {
        HitPoints = 0;
        std::cout << "ClapTrap " << Name << " is damaged by : "<< amount<<" and destroyed" << std::endl;
    }
    else 
    {
        HitPoints -= amount;
        std::cout << "ClapTrap " << Name << " is damaged by : "  << amount<<" hp still : "<<HitPoints<<std::endl;
    }
}
ClapTrap::ClapTrap(const ClapTrap& newVal)
    : Name(newVal.Name),
      HitPoints(newVal.HitPoints),
      EnergyPoints(newVal.EnergyPoints),
      AttackDamage(newVal.AttackDamage)
{
    std::cout << "ClapTrap copy constructor is called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap& old)
{
    std::cout << "ClapTrap assignment operator called" << std::endl;
    if (this != &old) {
        Name = old.Name;
        HitPoints = old.HitPoints;
        EnergyPoints = old.EnergyPoints;
        AttackDamage = old.AttackDamage;
    }
    return *this;
}
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << Name << " is destroyed!" << std::endl;
}
