/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:38:27 by manter            #+#    #+#             */
/*   Updated: 2025/12/18 17:39:15 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once 

#include "Animal.hpp"
#include <string>
#include <iostream>

class Cat : public Animal
{
    public:
        Cat();
        Cat(std::string type);
        Cat(const Cat& newVal);
        Cat &operator=(const Cat& old);
        ~Cat();
        void makeSound() const;
};