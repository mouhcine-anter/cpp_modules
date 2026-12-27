/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:35 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 13:46:16 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>

class Form;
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
        void signForm(Form &form);
        class GradeTooHighException : public std::exception
        {
            public :
                const char *what() const throw();
        };
        class GradeTooLowException : public std::exception
        {
            public :
                const char *what() const throw();
        };
};
std::ostream &operator<<(std::ostream &out, const Bureaucrat &obj);

#endif