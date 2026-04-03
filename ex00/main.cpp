/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 23:10:01 by manter            #+#    #+#             */
/*   Updated: 2026/03/27 15:59:46 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat d("Dave", 1);
        d.incrementGrade();
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat e("Eve", 150);
        e.decrementGrade();
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat c("Charlie", 151);
        std::cout << c;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}