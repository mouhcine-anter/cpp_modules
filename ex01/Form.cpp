/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:22 by manter            #+#    #+#             */
/*   Updated: 2026/04/06 14:56:32 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(const std::string name, const int grade_signe, const int grade_exec) : 
    _name(name) , _grade_signe(grade_signe) , _grade_exec(grade_exec)
{    
    std::cout << "Form parameterised  constructor said hellow !!!!" << std::endl;
    if (grade_signe < 1 || grade_exec < 1)
        throw Form::GradeTooHighException();
    else if (grade_signe > 150 || grade_exec > 150)
        throw Form::GradeTooLowException();
    this->_indicater = false;
}

Form::Form() :
_name("default") , _grade_signe(50) , _grade_exec(20)
{
    std::cout << "Form defaut constructor said hellow !!!!" << std::endl;
    this->_indicater = false;
}

Form::Form(const Form &newVal) : 
_name(newVal._name) , _grade_signe(newVal._grade_signe) , _grade_exec(newVal._grade_exec)
{
    std::cout << "Form copy constructor said hellow !!!!" << std::endl;
    this->_indicater= newVal._indicater;
}

Form &Form::operator=(const Form &old)
{
    std::cout << "Form copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        this->_indicater = old._indicater;
    }
    return (*this);
}

Form::~Form()
{
    std::cout << "Form distructor said hellow !!!!" << std::endl;
}

const std::string &Form::getName() const
{
    return (this->_name);
}

int Form::getGradeSigne() const
{
    return (this->_grade_signe);
}
int Form::getGradeExec() const
{
    return (this->_grade_exec);
}
bool Form::getIndicator() const
{
    return (this->_indicater);
}

void Form::beSigned(const Bureaucrat& obj)
{
    if(obj.getGrade() > _grade_signe)
    {
        this->_indicater = false;
        throw Form::GradeTooLowException();
    }
    this->_indicater = true;
}

const char *Form::GradeTooHighException::what() const throw()
{
    return " Grade is too high ";
}

const char *Form::GradeTooLowException::what() const throw()
{
    return " Grade is too low ";
}

std::ostream &operator<<(std::ostream &out , const Form &obj)
{
    out << obj.getName() << ", Form grade execute "<< obj.getGradeExec() << ", Form grade signe " << obj.getGradeSigne() <<  ", signed: " << obj.getIndicator() << std::endl;
    return out;
}
