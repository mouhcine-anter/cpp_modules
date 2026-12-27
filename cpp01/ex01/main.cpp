/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:41:55 by manter            #+#    #+#             */
/*   Updated: 2025/12/02 12:22:46 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

// void fo()
// {
//     system("leaks ex01");
// }
int main ()
{
    // atexit(fo);
    int i;
    i = 0;
    Zombie *bigZombie = zombieHorde(-1, "mouhcine");
    if (!bigZombie)
        return (1);
    while(i < 5)
    {
        bigZombie->announce();
        i++;
    }
    delete[] bigZombie;
    return (0);
}
