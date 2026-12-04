/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 04:33:33 by grivault          #+#    #+#             */
/*   Updated: 2026/12/04 04:33:52 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "=== 1. FragTrap Construction / Destruction Chaining ===" << std::endl;
	{
		FragTrap frag("Fraggy");
		frag.attack("Target");
		frag.takeDamage(40);
		frag.beRepaired(20);
		frag.highFivesGuys();
	}

	std::cout << "\n=== 2. FragTrap Copy & Assignment ===" << std::endl;
	{
		FragTrap original("Original");
		FragTrap copy(original);
		FragTrap assigned;
		assigned = original;

		copy.highFivesGuys();
		assigned.attack("Dummy");
	}

	std::cout << "\n=== 3. FragTrap Death Check ===" << std::endl;
	{
		FragTrap doomed("Doomed");
		doomed.takeDamage(100);
		doomed.attack("Ghost");
		doomed.beRepaired(10);
	}

	std::cout << "\n=== 4. ScavTrap Coexistence Check ===" << std::endl;
	{
		ScavTrap scav("Serena");
		scav.attack("Bandit");
		scav.guardGate();
	}

	return (0);
}
