/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 10:45:15 by manter            #+#    #+#             */
/*   Updated: 2025/11/10 09:14:38 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
    numContacts = 0;
}

void PhoneBook::add(const Contact& contact)
{
    this->contacts[numContacts % 8] = contact;
    numContacts++;
}

int PhoneBook::displayOne(int index)
{
    int current;
    if (numContacts > 8)
        current = 8;
    else
        current = numContacts;
    if (index < 0 || index >= current)
    {
        std::cout << "not the rigth index" << std::endl;
        return (1);
    }
    std::cout << "First Name:" << contacts[index].getFirstName() << std::endl;
    std::cout << "Last Name:" << contacts[index].getLastName() << std::endl;
    std::cout << "Nickname:" << contacts[index].getNickname() << std::endl;
    std::cout << "Phone Number:" << contacts[index].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret:" << contacts[index].getDarkestSecret() << std::endl;
    return (0);
}
int displayHeader(int flage)
{
    if (flage)
    {
        std::cout << "     index|first name| last name|  nickname" << std::endl;
        return (0);
    }
    std::cout << "nothing to be displayed" << std::endl;
    return 1;
}
void displayIndex(int index)
{
    std::cout << std::setw(10) << index << '|';
}
void displayString(std::string str, int flage)
{
    int len;
    std::string finalStr;
    
    len = str.length();
    if (len > 10)
    {
        finalStr = str.substr(0, 9);
        finalStr += ".";
        std::cout << finalStr;
    }
    else 
        std::cout << std::setw(10)<< str;
    if (flage != 0)
        std::cout << "|";
}   
void displayPrompt(Contact contact, int index)
{
    displayIndex(index);
    displayString(contact.getFirstName(), 1);
    displayString(contact.getLastName(), 1);
    displayString(contact.getNickname(), 0);
    std::cout << std::endl;
}
int PhoneBook::displayAll()
{
    int compt = 0;
    int i;
    
    i = 0;
    if (numContacts > 8)
        compt =  8;
    else if (!numContacts)
    {
        if(displayHeader(0))
            return 1;
    }
    else
        compt = numContacts;
    displayHeader(1);
    while (i < compt)
    {
        displayPrompt(contacts[i], i);
        i++;
    }
    return 0;
}