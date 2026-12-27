/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 12:03:24 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 15:17:58 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main ()
{
    Intern someRandomIntern;
    Bureaucrat a("first", 20);
    AForm* rrf;
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    a.signForm(*rrf);
    a.executeForm(*rrf);

    Intern someRandomIntern1;
    Bureaucrat b("second", 100);
    AForm* rrf1;
    rrf1 = someRandomIntern1.makeForm("shrubbery creation", "adil");
    b.signForm(*rrf1);
    b.executeForm(*rrf1);

    Intern someRandomIntern2;
    Bureaucrat c("third", 20);
    AForm* rrf2;
    rrf2 = someRandomIntern2.makeForm("presidential pardon", "mouhcine");
    c.signForm(*rrf2);
    c.executeForm(*rrf2);

    Intern someRandomIntern3;
    Bureaucrat d("failed", 3);
    AForm* rrf3;
    try
    {
        rrf3 = someRandomIntern3.makeForm("presidential", "mouhcine2");
        d.signForm(*rrf3);
        d.executeForm(*rrf3);
        delete rrf3;
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    delete rrf;
    delete rrf2;
    delete rrf1;

}