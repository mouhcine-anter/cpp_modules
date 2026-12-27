/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 15:05:19 by manter            #+#    #+#             */
/*   Updated: 2025/12/21 09:40:36 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* i = new Cat();
    const Animal* j = new Dog();
    j->makeSound();
    i->makeSound();
    delete j;
    delete i;
    // std::cout << "/****** wrong test *******/" << std::endl;
    // const Animal* meta2 = new Animal();
    // meta2->makeSound();
    // delete meta2;
    return 0;
}