/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/14 14:38:01 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
    ClapTrap Clap1("clap1");
    
    Clap1.attack("enemy");
    
    Clap1.takeDamage(5);
    
    Clap1.beRepaired(3);
    
    ClapTrap Clap3 = Clap1;
    
    Clap3 = Clap1;

    return 0;
}