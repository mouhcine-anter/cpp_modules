/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:06:58 by manter            #+#    #+#             */
/*   Updated: 2025/11/09 16:45:26 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iomanip>
#include <iostream>

class Contact
{
        private:
            std::string firstName;
            std::string lastName;
            std::string nickname;
            std::string phoneNumber;
            std::string darkestSecret;
        public:
            void setFirstName(std::string firstName);
            void setLastName(std::string lastName);
            void setNickname(std::string nickname);
            void setPhoneNumber(std::string phoneNumber);
            void setDarkestSecret(std::string darkestSecret);
            std::string getFirstName(void);
            std::string getLastName(void);
            std::string getNickname(void);
            std::string getPhoneNumber(void);
            std::string getDarkestSecret(void);
};
#endif