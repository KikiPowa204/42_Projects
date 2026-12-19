/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 13:55:21 by knajmech          #+#    #+#             */
/*   Updated: 2026/10/07 10:31:11 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"
#include "Phonebook.cpp"
#include <limits>

int main(void) {
	std::string	input_str;
	PhoneBook	phonebook;

	while (true) {
		if (std::cin.fail())
			return (1);
		std::getline(std::cin, input_str);
		if (!input_str.compare("ADD")) {
			phonebook.ADD(); }
		else if (!input_str.compare("SEARCH")) {
			phonebook.SEARCH(phonebook.contact_class);}
		else if (!input_str.compare("EXIT")) {
			return (phonebook.EXIT(), 1); }
		input_str.clear();
	}
	return (0);
}
