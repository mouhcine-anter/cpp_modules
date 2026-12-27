/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:11:28 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 15:37:40 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

#pragma once

class HumanB
{
    private:
        Weapon *WeaponB;
        std::string name;
    public:
        HumanB(std::string name);
        void setWeapon(Weapon& weapon);
        void attack();
};
