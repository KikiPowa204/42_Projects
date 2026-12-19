/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 11:17:04 by knajmech          #+#    #+#             */
/*   Updated: 2026/11/05 13:54:27 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <iostream>
# include <string>

class Weapon {
	public:
		Weapon(std::string weapon_type);
		~Weapon(void);

		const std::string&	getType(void) const {
			return (_type);
		};
		void	setType(std::string);

	private:
		std::string	_type;
};

#endif

