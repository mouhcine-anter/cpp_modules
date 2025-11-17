/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 17:08:39 by manter            #+#    #+#             */
/*   Updated: 2025/11/17 11:08:03 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main ()
{
    std::cout << "=== Test 1: randomChump (stack) ===\n";
    randomChump("StackZombie");
    std::cout << "After randomChump\n";
    std::cout << "\n=== Test 2: newZombie (heap) ===\n";
    Zombie* heapZombie = newZombie("HeapZombie");
    if(!heapZombie)
    {
        std::cerr << "Memory allocation failed!" << std::endl;
        return 1;
    }
    heapZombie->announce();
    std::cout << "Before delete\n";
    delete heapZombie;
    std::cout << "After delete\n";
    return (0);
}