/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:57:40 by manter            #+#    #+#             */
/*   Updated: 2026/04/08 12:25:52 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "Bureaucrat.hpp"
#include "Form.hpp"

Bureaucrat::Bureaucrat() :_name("default") , _grade(1)
{
    std::cout << "Bureaucrat defaut constructor said hellow !!!!" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : _name(name) , _grade(grade)
{
    std::cout << "Bureaucrat parameterised  constructor said hellow !!!!" << std::endl;
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();
    else if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& newVal) : _name(newVal._name)
{
    std::cout << "Bureaucrat copy constructor said hellow !!!!" << std::endl;
    this->_grade = newVal._grade;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat& old)
{
    std::cout << "Bureaucrat copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        this->_grade = old._grade;
    }

    return (*this);
}
Bureaucrat::~Bureaucrat()
{
    std::cout << "Bureaucrat distructor said hellow !!!!" << std::endl;
}

int Bureaucrat::getGrade() const
{
    return(this->_grade);
}

const std::string &Bureaucrat::getName() const
{
    return (this->_name);
}

void Bureaucrat::decrementGrade()
{
    if (this->_grade + 1 > 150)
        throw Bureaucrat::GradeTooLowException();
    this->_grade++;
}

void Bureaucrat::incrementGrade()
{
    if (this->_grade - 1 < 1)
        throw Bureaucrat::GradeTooHighException();
    this->_grade--;
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &obj)
{
    out << obj.getName() << ", bureaucrat grade " << obj.getGrade() << std::endl;
    return out;
}

void Bureaucrat::signForm(Form &form)
{
    try 
    {
        form.beSigned(*this);
    }
    catch(std::exception &e)
    {
        std::cout << this->getName() << " couldn’t sign " << form.getName() << " because his " << e.what() << std::endl;
        return ; 
    }
    std::cout << this->getName() << " signed " << " in " << form.getName() << std::endl;
}