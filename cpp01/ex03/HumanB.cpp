/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:11:24 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 15:23:37 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name)
{
    this->name = name;
    this->WeaponB = NULL;
}
void HumanB::setWeapon(Weapon& weapon)
{
    this->WeaponB = &weapon;
}

void HumanB::attack()
{
    if (this->WeaponB)
    {
         std::cout << name << " attacks with their " << WeaponB->getType() << std::endl;
    }
    else 
    {
        std::cout << name << " has no weapon!" << std::endl;
    }
}