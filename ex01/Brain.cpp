/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 17:37:08 by manter            #+#    #+#             */
/*   Updated: 2025/12/19 17:58:32 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain defaut constructor said hellow !!!!" << std::endl;
}

Brain::Brain(const Brain& newVal)
{
    int i;
    i = 0;
    std::cout << "old copy constructor said hellow !!!!" << std::endl;
    while(i < 100)
    {
        ideas[i] = newVal.ideas[i];
        i++;
    }
}
Brain &Brain::operator=(const Brain& old)
{
    std::cout << "Brain copy assignment operator said hellow !!!!" << std::endl;
    if(this != &old)
    {
        int i;
        i = 0;
        while(i < 100)
        {
            ideas[i] = old.ideas[i];
            i++;
        }
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "Brain distructor said hellow !!!!" << std::endl;
}

std::string Brain::getIdea(int indice)
{
        std::cout << "Brain getter said hellow !!!!" << std::endl;
        if (indice >= 0 && indice < 100)
            return(this->ideas[indice]);
    return ("");
}
void Brain::setIdea(std::string& idea, int indice)
{
    std::cout << "Brain setter said hellow !!!!" << std::endl;
    if (indice >= 0 && indice < 100)
        this->ideas[indice] = idea;
}