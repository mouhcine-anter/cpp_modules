/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:09:43 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 14:00:51 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Weapon.hpp"

Weapon::Weapon(std::string str)
{
    this->str = str;
}
const std::string& Weapon::getType()
{
    return (str);
}

void Weapon::setType(std::string str)
{
    this->str = str;
}
