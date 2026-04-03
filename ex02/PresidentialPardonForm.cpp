/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 18:17:04 by manter            #+#    #+#             */
/*   Updated: 2026/04/03 18:20:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : _target("Default") , AForm("default", 72, 45)
{
    std::cout << "RobotomyRequestForm defaut constructor said hellow !!!!" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &obj) : AForm(obj)
{
    std::cout << "RobotomyRequestForm copy constructor said hellow !!!!" << std::endl;
    this->_target = obj._target;
    
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &old)
{
    std::cout << "RobotomyRequestForm copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        AForm::operator=(old);
        this->_target = old._target;
    } 
    return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("default", 72, 45) , _target(target) 
{
    std::cout << "RobotomyRequestForm parameterised  constructor said hellow !!!!" << std::endl;
}

std::string RobotomyRequestForm::getTarget() const
{
    return (this->_target);
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm distructor said hellow !!!!" << std::endl;
}

void RobotomyRequestForm::execute(const Bureaucrat &obj) const
{
    isExecuted(obj);    
    std::cout << "***noiiiiiiiizzzzzzzzz*" << std::endl;
    if (std::rand() % 2)
        std::cout << getTarget() <<  " has been robotomized successfull" << std::endl;
    else 
         std::cout <<  "robotomy failed : " << getTarget()  <<std::endl;
}