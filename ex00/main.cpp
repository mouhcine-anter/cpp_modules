/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 23:10:01 by manter            #+#    #+#             */
/*   Updated: 2026/04/07 11:18:51 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat d("Dave", 1);
        std::cout << "the " << d.getName() << " has been created" << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    

    try
    {
        Bureaucrat c("Charlie", 50);
        std::cout << "the " << c.getName() << " has been created" << std::endl;
        c.decrementGrade();
        std::cout << "the " << " grade has been decremented " << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat e("mouhcine", 3);
        std::cout << "the " << e.getName() << " has been created" << std::endl;
        e.incrementGrade();
        std::cout << "the " << " grade has been incremented " << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }


    
    try
    {
        Bureaucrat e("Eve", 151);
        std::cout << "the " << e.getName() << " has been created" << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat c("Charlie22", 150);
        std::cout << "the " << c.getName() << " has been created" << std::endl;
        c.decrementGrade();
        std::cout << "the " << " grade has been decremented " << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat e("mouhcine", 1);
        std::cout << "the " << e.getName() << " has been created" << std::endl;
        e.incrementGrade();
        std::cout << "the " << " grade has been incremented " << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
    
    return 0;
}