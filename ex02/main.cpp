/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 12:03:24 by manter            #+#    #+#             */
/*   Updated: 2026/04/07 10:56:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main ()
{
    PresidentialPardonForm form1 ("mouhcine");
    Bureaucrat b("test2", 26);
    b.signForm(form1);
    b.executeForm(form1);
    
    ShrubberyCreationForm form2 ("mouhcine2");
    Bureaucrat c("test3", 146);
    c.signForm(form2);
    c.executeForm(form2);

    RobotomyRequestForm form3 ("mouhcine3");
    Bureaucrat d("test4", 73);
    d.signForm(form3);
    d.executeForm(form3);

    PresidentialPardonForm form4 ("mouhcine3");
    Bureaucrat e("test5", 20);
    e.signForm(form4);
    e.executeForm(form4);
    
    ShrubberyCreationForm form5 ("mouhcine4");
    Bureaucrat f("test6", 120);
    f.signForm(form5);
    f.executeForm(form5);

    RobotomyRequestForm form6 ("mouhcine5");
    Bureaucrat g("test7", 20);
    g.signForm(form6);
    g.executeForm(form6);
    
}