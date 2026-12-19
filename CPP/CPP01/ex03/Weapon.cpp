/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:15:34 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 13:54:15 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Weapon.hpp"

Weapon::Weapon( std::string weapon_type) {
	this->_type = weapon_type;
}

Weapon::~Weapon(void) {}

void Weapon::setType(std::string type) {
	this->_type = type;
}
