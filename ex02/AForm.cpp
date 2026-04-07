/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 13:56:29 by manter            #+#    #+#             */
/*   Updated: 2026/04/06 13:00:11 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string name, const int grade_signe, const int grade_exec) : 
    _name(name) , _grade_signe(grade_signe) , _grade_exec(grade_exec)
{    
    std::cout << "AForm parameterised  constructor said hellow !!!!" << std::endl;
    if (grade_signe < 1 || grade_exec < 1)
        throw AForm::GradeTooHighException();
    else if (grade_signe > 150 || grade_exec > 150)
        throw AForm::GradeTooLowException();
    this->_indicater = false;
}

AForm::AForm() :
_name("default") , _grade_signe(50) , _grade_exec(20)
{
    std::cout << "AForm defaut constructor said hellow !!!!" << std::endl;
    this->_indicater = false;
}

AForm::AForm(const AForm &newVal) : 
_name(newVal._name) , _grade_signe(newVal._grade_signe) , _grade_exec(newVal._grade_exec)
{
    std::cout << "AForm copy constructor said hellow !!!!" << std::endl;
    this->_indicater= newVal._indicater;
}

AForm &AForm::operator=(const AForm &old)
{
    std::cout << "AForm copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        this->_indicater = old._indicater;
    }
    return (*this);
}

AForm::~AForm()
{
    std::cout << "AForm distructor said hellow !!!!" << std::endl;
}

const std::string &AForm::getName() const
{
    return (this->_name);
}

int AForm::getGradeSigne() const
{
    return (this->_grade_signe);
}
int AForm::getGradeExec() const
{
    return (this->_grade_exec);
}
bool AForm::getIndicator() const
{
    return (this->_indicater);
}

void AForm::beSigned(const Bureaucrat& obj)
{
    if(obj.getGrade() > _grade_signe)
    {
        this->_indicater = false;
        throw AForm::GradeTooLowException();
    }
    this->_indicater = true;
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return " Grade is too high ";
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return " Grade is too low ";
}
void AForm::isExecuted(const Bureaucrat& obj) const
{
    if(!getIndicator())
        throw AForm::FormNotSigned();
    else if (obj.getGrade() > _grade_exec)
        throw AForm::GradeTooLowException();
}
const char *AForm::FormNotSigned::what() const throw()
{
    return " the form is not signed yet !! ";
}

std::ostream &operator<<(std::ostream &out , const AForm &obj)
{
    out << obj.getName() << ", AForm grade execute "<< obj.getGradeExec() << ", AForm grade signe "<< obj.getGradeSigne() << std::endl;
    return out;
}
