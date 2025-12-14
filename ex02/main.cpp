/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/13 16:01:57 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    std::cout << "=== Testing ClapTrap ===\n";
    ClapTrap clap("Bob");
    clap.attack("target");
    clap.takeDamage(5);
    
    std::cout << "\n=== Testing ScavTrap ===\n";
    ScavTrap scav("Guard");
    scav.attack("enemy");
    scav.guardGate();
    
    std::cout << "\n=== Testing FragTrap ===\n";
    FragTrap frag;
    frag.attack("target");
    frag.highFivesGuys();
    
    std::cout << "\n=== Destruction ===\n";
    return 0;
}