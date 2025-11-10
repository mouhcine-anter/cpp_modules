/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 21:12:01 by manter            #+#    #+#             */
/*   Updated: 2025/11/10 09:51:17 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"


int regularStr(std::string& str)
{
    int i = 0;
    
    while (str[i] && ((str[i] >= 9 && str[i] <= 13) || str[i] == 32))
        i++;
    if (!str[i])
        return 1;
    
    i = 0;
    while (str[i])
    {
        if (!isprint(str[i]))
            return 1;
        i++;
    }
    
    return 0;
}
int numInput(std::string& str)
{   
    int i = 0;

    if (regularStr(str) != 0)
        return 1;
    
    if (str[i] == '+')
    {
        i++;
        if (!str[i])
            return 1;
    }
    
    while (str[i])
    {
        if (!isdigit(str[i]))
            return 1;
        i++;
    }
    
    return 0;
}

void getStrInput(std::string& str, int isPhone)
{
    while (true)
    {
        std::getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        
        int result;
        if (isPhone)
            result = numInput(str);
        else
            result = regularStr(str);
        
        if (result == 0)
            break;
        
        std::cout << "Invalid input. Try again: ";
    }
}

void handelAdd(Contact& contact)
{
    std::string str;

    std::cout << "First Name: ";
    getStrInput(str, 0);
    contact.setFirstName(str);
    
    std::cout << "Last Name: ";
    getStrInput(str, 0);
    contact.setLastName(str);
    
    std::cout << "Nickname: ";
    getStrInput(str, 0);
    contact.setNickname(str);
    
    std::cout << "Phone Number: ";
    getStrInput(str, 1);
    contact.setPhoneNumber(str);
    
    std::cout << "Darkest Secret: ";
    getStrInput(str, 0);
    contact.setDarkestSecret(str);
}

int main ()
{   
    PhoneBook phoneBook;
    std::string str;
    while (true)
    {
        
        std::cout << "Enter a command (ADD, SEARCH, EXIT): " << std::endl;
        std::getline(std::cin, str);
        if (std::cin.eof())
            exit(1);
        if (str == "EXIT")
            exit(0);
        else if (str == "ADD")
        {
            Contact contact;
            handelAdd(contact);
            phoneBook.add(contact);
        }
        else if (str == "SEARCH")
        {
            if (phoneBook.displayAll())
                continue;
            std::cout << "Enter index: ";
			getline(std::cin, str);
			if (std::cin.eof())
				exit(0);
            int sum = 0;
            int flag = 0;
            int i ;
            for (i = 0; i < (int)str.length(); i++)
            {
                sum += (str[i] - 48);
                if (sum < 0 || sum > 7)
                {
                    flag = 1;
                    break;
                }
            }
            if (flag || i == 0)
            {
                std::cout << "Invalid Index" << std::endl;
                continue;
            }
			int index = std::atoi(str.c_str());
			phoneBook.displayOne(index);
        }
    }
    return 0;
} 