/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:55:42 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 18:48:15 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once 

#include <string>
#include <iostream>

class Animal 
{
    protected :
        std::string type;
    public:
        Animal();
        Animal(std::string type);
        Animal(const Animal& newVal);
        Animal &operator=(const Animal& old);
        std::string getType() const;
        virtual ~Animal();
        virtual void makeSound() const = 0;
};