/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/21 09:40:27 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    int i;
    Animal* animals[4];
    
    i = 0;
    std::cout << "<<----- creating animals ----->>" << std::endl;
    while (i < 2)
    {
        animals[i] = new Dog();
        i++;
    }
    while (i < 4)
    {
        animals[i] = new Cat();
        i++;
    }
    std::cout << "<<----- Deleting animals ----->>" << std::endl;

    for (i = 0; i < 4; i++)
        delete animals[i];

    return 0;
}
