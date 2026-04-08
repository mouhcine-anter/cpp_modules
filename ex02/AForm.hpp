/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 14:00:12 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 13:47:01 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>

class Bureaucrat;

class AForm
{ 
        private:
        const std::string _name;
        bool _indicater;
        const int _grade_signe;
        const int _grade_exec;
    
    public:
        AForm();
        AForm(const std::string _name, const int _grade_signe, const int _grade_exec);
        AForm(const AForm &newVal);
        AForm &operator=(const AForm &old);
        virtual ~AForm();
    
        const std::string &getName() const;
        int getGradeSigne() const;
        int getGradeExec() const;
        bool getIndicator() const;
        void beSigned(const Bureaucrat& obj);
        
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
        class FormNotSigned : public std::exception 
        {
            public :
            const char *what() const throw();
        };
        virtual void execute(Bureaucrat const & executor) const = 0;
        void isExecuted(const Bureaucrat& obj) const ;
};

std::ostream &operator<<(std::ostream &cout , const AForm &obj);

#endif