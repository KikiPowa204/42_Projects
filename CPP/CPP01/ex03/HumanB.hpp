/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:35:40 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 14:08:22 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include <iostream>
# include "Weapon.hpp"

class HumanB{
	public:
		HumanB(std::string name);
		~HumanB(void);

		void	setWeapon(Weapon type);
		void	attack();
	private:
		std::string	_weapon;
		std::string	_name;
};

#endif
