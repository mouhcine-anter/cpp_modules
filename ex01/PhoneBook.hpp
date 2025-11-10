/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 10:45:12 by manter            #+#    #+#             */
/*   Updated: 2025/11/09 16:50:06 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include "Contact.hpp"

class PhoneBook
{
    private:
        unsigned int numContacts;
        Contact contacts[8];
    public:
        PhoneBook();
        int displayAll();
        int displayOne(int index);
        void add(const Contact& contact);
};

#endif
