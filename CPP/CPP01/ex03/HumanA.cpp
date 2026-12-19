/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:25:15 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 14:14:19 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon weapon) {
	this->_weapon = weapon.getType();
	this->_name = name;
}

HumanA::~HumanA( void ) {};

void	HumanA::setWeapon(Weapon type) {
	this->_weapon = type.getType();
}

void	HumanA::attack( void ) {
	std::cout << this->_name << " attacks with their " << this->_weapon << std::endl;
}

