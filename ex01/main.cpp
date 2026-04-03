/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:28 by manter            #+#    #+#             */
/*   Updated: 2026/03/29 17:27:06 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    Bureaucrat a("adil", 20);
    Form form("refrence", 30, 40);
    Bureaucrat c("amin", 31);
    a.signForm(form);
    std::cout << a;
     std::cout << form;

        c.signForm(form);
        std::cout << c;

    return 0;
}