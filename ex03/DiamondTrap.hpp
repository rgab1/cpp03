/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 07:15:40 by grivault          #+#    #+#             */
/*   Updated: 2026/12/04 07:32:35 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

# include "FragTrap.hpp"
# include "ScavTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap {
	private:
		std::string	_name;
	public:
   		DiamondTrap();
    	DiamondTrap(const std::string name);
    	DiamondTrap(const DiamondTrap& other);
    	DiamondTrap& operator=(const DiamondTrap& other);
    	~DiamondTrap();

		using	ScavTrap::attack;
		void	whoAmI( void );
};

#endif
