/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:09:03 by grivault          #+#    #+#             */
/*   Updated: 2026/12/01 16:09:11 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "=== 1. Construction / Destruction Chaining ===" << std::endl;
	{
		ScavTrap serena("Serena");
		serena.attack("Bandit");
		serena.takeDamage(30);
		serena.beRepaired(15);
		serena.guardGate();
	}

	std::cout << "\n=== 2. Copy & Assignment ===" << std::endl;
	{
		ScavTrap original("Guardian");
		ScavTrap copy(original);
		ScavTrap assigned;
		assigned = original;

		copy.guardGate();
		assigned.attack("Intruder");
	}

	std::cout << "\n=== 3. Death Check ===" << std::endl;
	{
		ScavTrap fragile("Fragile");
		fragile.takeDamage(100);
		fragile.attack("Ghost");
		fragile.beRepaired(10);
	}

	return (0);
}
