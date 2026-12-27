/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 18:17:04 by manter            #+#    #+#             */
/*   Updated: 2026/04/04 15:06:08 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), _target("Default")
{
    std::cout << "PresidentialPardonForm defaut constructor said hellow !!!!" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &obj) : AForm(obj)
{
    std::cout << "PresidentialPardonForm copy constructor said hellow !!!!" << std::endl;
    this->_target = obj._target;
    
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &old)
{
    std::cout << "PresidentialPardonForm copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        AForm::operator=(old);
        this->_target = old._target;
    } 
    return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5) , _target(target) 
{
    std::cout << "PresidentialPardonForm parameterised  constructor said hellow !!!!" << std::endl;
}

std::string PresidentialPardonForm::getTarget() const
{
    return (this->_target);
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm distructor said hellow !!!!" << std::endl;
}

void PresidentialPardonForm::execute(const Bureaucrat &obj) const
{
    isExecuted(obj);
    std::cout << getTarget() <<  " has been pardoned by Zaphod Beeblebrox." << std::endl;
}