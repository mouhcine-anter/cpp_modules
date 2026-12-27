/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 20:35:35 by manter            #+#    #+#             */
/*   Updated: 2026/04/04 15:06:20 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"


ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), _target("Default")
{
    std::cout << "ShrubberyCreationForm defaut constructor said hellow !!!!" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &obj) : AForm(obj)
{
    std::cout << "ShrubberyCreationForm copy constructor said hellow !!!!" << std::endl;
    this->_target = obj._target;
    
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &old)
{
    std::cout << "ShrubberyCreationForm copy assignment operator said hellow !!!!" << std::endl;
    if (this != &old)
    {
        AForm::operator=(old);
        this->_target = old._target;
    } 
    return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137) , _target(target) 
{
    std::cout << "ShrubberyCreationForm parameterised  constructor said hellow !!!!" << std::endl;
}

std::string ShrubberyCreationForm::getTarget() const
{
    return (this->_target);
}

void ShrubberyCreationForm::execute(const Bureaucrat &obj) const
{
    isExecuted(obj);
    std::string fileName = getTarget() + "_shrubbery";
    std::ofstream outputFile(fileName.c_str());
    if (!outputFile.is_open())
        throw std::runtime_error("Failed to open file");
        

    outputFile << "    *    " << std::endl;
    outputFile << "   ***   " << std::endl;
    outputFile << "  *****  " << std::endl;
    outputFile << "    |    " << std::endl;
        
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm distructor said hellow !!!!" << std::endl;
}