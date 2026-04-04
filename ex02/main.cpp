/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 12:03:24 by manter            #+#    #+#             */
/*   Updated: 2026/04/04 15:16:10 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main ()
{
    try
    {   
        Bureaucrat a("test", 180);
        std::cout << "the Bureaucrat : " << a.getName() << "created " << std::endl;
    }
    catch(std::exception &e)
    {
       std::cout <<  e.what() << std::endl;
    }
    PresidentialPardonForm form1 ("mouhcine");
    Bureaucrat b("test2", 5);
    b.signForm(form1);
    b.executeForm(form1);
    
    ShrubberyCreationForm form2 ("mouhcine2");
    Bureaucrat c("test3", 138);
    c.signForm(form2);
    c.executeForm(form2);

    RobotomyRequestForm form3 ("mouhcine3");
    Bureaucrat d("test4", 80);
    d.signForm(form3);
    d.executeForm(form3);
}