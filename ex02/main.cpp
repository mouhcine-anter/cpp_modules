/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/14 14:41:59 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    ClapTrap Clap1("clap1");
    
    Clap1.attack("enemy");
    
    Clap1.takeDamage(5);
    
    Clap1.beRepaired(3);
    
    ClapTrap Clap3 = Clap1;
    
    Clap3 = Clap1;
    
    ScavTrap scav1;
    
    scav1.attack("enemy");
    
    scav1.takeDamage(30);

    scav1.beRepaired(20);

    scav1.guardGate();

    FragTrap frag1;
    frag1.attack("enemy");
    
    frag1.takeDamage(5);
    
    frag1.beRepaired(3);
    
    frag1.highFivesGuys();
    
    return 0;
}