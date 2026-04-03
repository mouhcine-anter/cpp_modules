/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:19 by manter            #+#    #+#             */
/*   Updated: 2026/03/28 16:56:35 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>

class Bureaucrat;

class Form
{
    private:
        const std::string _name;
        bool _indicater;
        const int _grade_signe;
        const int _grade_exec;
    
    public:
        Form();
        Form(const std::string _name, const int _grade_signe, const int _grade_exec);
        Form(const Form &newVal);
        Form &operator=(const Form &old);
        ~Form();
    
        const std::string &getName() const;
        int getGradeSigne() const;
        int getGradeExec() const;
        bool getIndicator() const;
        void beSigned(const Bureaucrat& obj);
        
        class GradeTooHighException : public std::exception
        {
            const char *what() const throw();
        };
        class GradeTooLowException : public std::exception
        {
            const char *what() const throw();
        };
};

std::ostream &operator<<(std::ostream &cout , Form &obj);