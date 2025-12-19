/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:12:22 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 18:00:22 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once 

#include "Animal.hpp"
#include "Brain.hpp"
#include <string>
#include <iostream>

class Dog : public Animal
{
    private:
        Brain *braine;
    public:
        Dog();
        Dog(std::string type);
        Dog(const Dog& newVal);
        Dog &operator=(const Dog& old);
        ~Dog();
        void makeSound() const;
};