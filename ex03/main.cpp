/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 07:35:20 by grivault          #+#    #+#             */
/*   Updated: 2026/12/04 07:35:27 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "=== 1. Construction / Destruction Chaining & Abilities ===" << std::endl;
	{
		DiamondTrap diamond("Shiny");
		diamond.whoAmI();
		diamond.attack("Target");
		diamond.takeDamage(40);
		diamond.beRepaired(20);
		diamond.guardGate();
		diamond.highFivesGuys();
	}

	std::cout << "\n=== 2. Copy & Assignment ===" << std::endl;
	{
		DiamondTrap original("Original");
		original.takeDamage(25);

		DiamondTrap copy(original);
		DiamondTrap assigned;
		assigned = original;

		copy.whoAmI();
		copy.attack("Dummy");
		assigned.whoAmI();
		assigned.attack("Dummy");
	}

	std::cout << "\n=== 3. Death Check (100 HP) ===" << std::endl;
	{
		DiamondTrap fragile("Fragile");
		fragile.takeDamage(100);
		fragile.attack("Ghost");
		fragile.beRepaired(10);
	}

	return (0);
}
