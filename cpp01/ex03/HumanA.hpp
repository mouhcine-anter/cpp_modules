/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:10:06 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 15:38:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Weapon.hpp"

class HumanA
{
  private:
    Weapon& WeaponA;
    std::string name;
  public:
    HumanA(std::string name, Weapon& WeaponA);
    void attack();  
};