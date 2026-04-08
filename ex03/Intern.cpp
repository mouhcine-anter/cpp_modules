/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 16:18:14 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 15:14:22 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
    std::cout << "Intern defaut constructor said hellow !!!!" << std::endl;
}
Intern::Intern(const Intern &newVal)
{
    (void) newVal;
    std::cout << "Intern copy constructor said hellow !!!!" << std::endl;
}
Intern &Intern::operator=(const Intern &old)
{
    (void) old;
    std::cout << "Intern copy assignment operator said hellow !!!!" << std::endl;
    return(*this);
}
AForm *Intern::addShrubbery(std::string target)
{
    return new ShrubberyCreationForm(target);
}
AForm *Intern::addRobotomy(std::string target)
{
    return new RobotomyRequestForm(target);
}
AForm *Intern::addPresidential(std::string target)
{
    return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(std::string formName, std::string target)
{
    int i;
    AForm *(*arr[3])(std::string target);
    arr[0] = &addShrubbery;
    arr[1] = &addRobotomy;
    arr[2] = &addPresidential;
              
    std::string nom[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    for (i = 0; i < 3; i++)
    {
        if (formName == nom[i])
        {
            std::cout << "Intern creates " << formName << std::endl;
            return(arr[i](target));
        }
    }
    throw std::runtime_error("Intern have not been created");
    return (NULL);
}

Intern::~Intern()
{
    std::cout << "Intern distructor said hellow !!!!" << std::endl;
}