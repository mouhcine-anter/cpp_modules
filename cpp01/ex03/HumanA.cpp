/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:10:03 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 14:34:58 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name ,Weapon& WeaponA) : WeaponA(WeaponA)
{
    this->name = name;
}
void HumanA::attack()
{
    std::cout << name << "attacks with their" <<WeaponA.getType() << std::endl;
}