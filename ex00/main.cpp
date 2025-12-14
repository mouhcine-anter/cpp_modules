/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/14 14:12:32 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
    std::cout << "=== Creating ClapTraps ===\n";
    ClapTrap robot1("bob");
    ClapTrap robot2("Alice");
    
    std::cout << "\n=== Testing attack ===\n";
    robot1.attack("target");
    robot1.attack("target");
    
    std::cout << "\n=== Testing take damage ===\n";
    robot2.takeDamage(5);
    robot2.takeDamage(20);
    
    std::cout << "\n=== Testing repair ===\n";
    robot1.beRepaired(3);
    
    std::cout << "\n=== Testing copy ===\n";
    ClapTrap robot3 = robot1;
    
    std::cout << "\n=== Testing assignment ===\n";
    robot2 = robot1;
    
    std::cout << "\n=== Destructors will be called ===\n";
    return 0;
}