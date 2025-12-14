/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/14 14:19:58 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main() {
    std::cout << "=== Creating ScavTrap ===\n";
    ScavTrap scav;
    
    std::cout << "\n=== Testing attack ===\n";
    scav.attack("enemy");
    
    std::cout << "\n=== Testing inherited functions ===\n";
    scav.takeDamage(30);
    scav.beRepaired(20);
    
    std::cout << "\n=== Testing special ability ===\n";
    scav.guardGate();
    
    std::cout << "\n=== Destruction ===\n";
    return 0;
}