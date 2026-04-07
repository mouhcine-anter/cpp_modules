/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:28 by manter            #+#    #+#             */
/*   Updated: 2026/04/06 14:55:34 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    Bureaucrat a("adil", 20);
    Form form("refrence", 30, 40);
    a.signForm(form);
    
    Bureaucrat b("adil2", 31);
    Form form2("refrence2", 30, 40);
    b.signForm(form2);

    Bureaucrat c("adil3", 30);
    c.signForm(form);
    std::cout << form << std::endl;
    std::cout << form2 << std::endl;
    return 0;
}