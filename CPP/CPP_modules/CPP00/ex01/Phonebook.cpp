/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 10:53:17 by knajmech          #+#    #+#             */
/*   Updated: 2026/10/07 13:47:35 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <cstdlib>
#include "Phonebook.hpp"
#include "Contact.cpp"

PhoneBook::PhoneBook(void) {
	this->_No_of_contacts = 0;
}

PhoneBook::~PhoneBook(void) {
	;
}

int	PhoneBook::no_of_contacts(void) {
	return this->_No_of_contacts;
}

void	PhoneBook::EXIT() {
	;
}

std::string	truncate(std::string str) {
	if (str.length() <= 10)
		return str;
	return (str.substr(0, 10 - 1) + ".");
}

bool	PhoneBook::is_digit(std::string line)
{
	int	i = 0;

	while (line[i])
	{
		if (std::isdigit(static_cast<unsigned char>(line[i])))
			return (false);
		i++;
	}
	return (true);
}

void	PhoneBook::SEARCH(Contact *contact) {
	std::cout << std::right << std::setw(10) << "index" << "|" << std::setw(10) << "first name" << "|" << std::setw(10) << "last name" << "|" << std::setw(10) << "nickname" << std::endl;
	for (int i = 0; i < this->_No_of_contacts; i++) {
		std::cout << std::right << std::setw(10) <<  contact[i].index << "|";
		std::cout << std::right << std::setw(10) << truncate(contact[i].first_name) << "|";
		std::cout << std::right << std::setw(10) << truncate(contact[i].last_name) << "|";
		std::cout << std::right << std::setw(10) << truncate(contact[i].nickname) << std::endl;
		if (i == 7)
			break ;
	}
	std::cout << "Pick an index to get more info: ";
	int index;
	std::string	line;
	std::getline(std::cin, line);
	if (line.empty() || is_digit(line) || line.length() > 1)
	{
		std::cout << std::endl;
		std::cout << "invalid input" << std::endl;
		return ;
	}
	index = std::atoi(line.c_str());
	if (index < 1 || index > this->_No_of_contacts) {
		std::cout << "invalid input." << std::endl;
		return ;
	}
	std::cout << contact[index - 1].index << std::endl;
	std::cout << contact[index - 1].first_name << std::endl;
	std::cout << contact[index - 1].last_name << std::endl;
	std::cout << contact[index - 1].nickname << std::endl;
	std::cout << contact[index - 1].retrieve_private("phone number") << std::endl;
	std::cout << contact[index - 1].retrieve_private("darkest secret") << std::endl;
}

bool	PhoneBook::validate() {
	if (this->temp_fn.empty())
		return false;
	else if (this->temp_ln.empty())
		return false;
	else if (this->temp_nn.empty())
		return false;
	else if (this->temp_pn.empty())
		return false;
	else if (this->temp_ds.empty())
		return false;
	return true;
}

void	PhoneBook::ADD() {
	std::string	str;
	Contact		*contact;

	contact = &PhoneBook::contact_class[this->_No_of_contacts % 8];
	while (true) {
	std::cout << "first name: ";
	std::getline(std::cin, this->temp_fn);
	if (std::cin.eof() || std::cin.fail())
		break ;
	std::cout << "last name: ";
	std::getline(std::cin, this->temp_ln);
	if (std::cin.eof() || std::cin.fail())
		break ;
	std::cout << "nickname: ";
	std::getline(std::cin, this->temp_nn);
	if (std::cin.eof() || std::cin.fail())
		break ;
	std::cout << "phone number: ";
	std::getline(std::cin, this->temp_pn);
	if (std::cin.eof() || std::cin.fail())
		break ;
	std::cout << "darkest secret: ";
	std::getline(std::cin, this->temp_ds);
		break ;
	}
	if (std::cin.eof() || std::cin.fail()) {
		return ;
	}
	if (!validate()) {
		std::cout << "No empty fields allowed" << std::endl;
		return ;
	};
	this->_No_of_contacts++;
	if (this->_No_of_contacts % 8 == 0)
		contact->index = 8;
	else
		contact->index = this->_No_of_contacts % 8;
	contact->first_name = this->temp_fn;
	contact->last_name = this->temp_ln;
	contact->nickname = this->temp_nn;
	contact->add_privates(this->temp_pn, this->temp_ds);
}
