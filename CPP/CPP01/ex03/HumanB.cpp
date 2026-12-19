/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 14:06:18 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 14:14:28 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanB.hpp"

HumanB::HumanB(std::string name) {
	this->_name = name;
}

HumanB::~HumanB( void ) {};

void	HumanB::setWeapon(Weapon type) {
	this->_weapon = type.getType();
}

void	HumanB::attack( void ) {
	std::cout << this->_name << " attacks with their " << this->_weapon << std::endl;
}

