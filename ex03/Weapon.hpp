/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:09:33 by manter            #+#    #+#             */
/*   Updated: 2025/11/07 15:38:12 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include<string>

class Weapon
{
    private:
        std::string str;
    public:
        Weapon(std::string str);
        const std::string& getType();
        void setType(std::string str);
};
