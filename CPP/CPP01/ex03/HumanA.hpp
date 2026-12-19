/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:25:15 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 14:13:45 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


# include <string>
# include <iostream>
# include "Weapon.hpp"

class HumanA{
	public:
		HumanA(std::string name, Weapon weapon);
		~HumanA(void);

		void	setWeapon(Weapon type);
		void	attack();
	private:
		std::string	_weapon;
		std::string	_name;
};

