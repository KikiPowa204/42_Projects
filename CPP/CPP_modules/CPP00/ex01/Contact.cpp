/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 10:53:17 by knajmech          #+#    #+#             */
/*   Updated: 2026/10/07 10:38:15 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include "Phonebook.hpp"

Contact::Contact(void) {
	;
}

Contact::~Contact(void) {
	;
}

std::string Contact::retrieve_private(std::string input) {
	if (!input.compare("phone number"))
		return (this->phone_number);
	else if (!input.compare("darkest secret"))
		return (this->darkest_secret);
	return (NULL);
}

void	Contact::add_privates(std::string phone_number, std::string dark_secret)
{
	this->phone_number = phone_number;
	this->darkest_secret = dark_secret;
}

