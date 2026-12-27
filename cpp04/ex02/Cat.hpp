/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 17:38:27 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 18:19:05 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once 

#include "Animal.hpp"
#include "Brain.hpp"
#include <string>
#include <iostream>

class Cat : public Animal
{
    private:
        Brain *braine;
    public:
        Cat();
        Cat(std::string type);
        Cat(const Cat& newVal);
        Cat &operator=(const Cat& old);
        ~Cat();
        void makeSound() const;
};