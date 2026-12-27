/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 16:18:19 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 14:42:35 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <string>
#include <iostream>
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


class Intern 
{
    public :
        Intern();
        Intern(const Intern &newVal);
        Intern &operator=(const Intern &old);
        ~Intern();
        
        static AForm *addShrubbery(std::string target);
        static AForm *addRobotomy(std::string target);
        static AForm *addPresidential(std::string target);
        AForm *makeForm(std::string formName, std::string target);

};

#endif