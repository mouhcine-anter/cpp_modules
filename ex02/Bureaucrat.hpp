/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 18:05:38 by manter            #+#    #+#             */
/*   Updated: 2026/04/03 18:30:09 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once 

#include <string>
#include <iostream>

class AForm;
class Bureaucrat
{
    private :
        const std::string _name;
        int _grade;

    public :
        Bureaucrat();
        Bureaucrat(const Bureaucrat& newVal);
        Bureaucrat &operator=(const Bureaucrat& old);
        Bureaucrat(const std::string& name, int grade);
        ~Bureaucrat();
        const std::string &getName() const;
        int getGrade() const;
        void incrementGrade();
        void decrementGrade();
        void signForm(AForm &form);
        class GradeTooHighException : public std::exception
        {
            const char *what() const throw();
        };
        class GradeTooLowException : public std::exception
        {
            const char *what() const throw();
        };
        void executeForm(const AForm &form) const;
};
std::ostream &operator<<(std::ostream &out, const Bureaucrat &obj);