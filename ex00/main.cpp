/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 08:01:50 by grivault          #+#    #+#             */
/*   Updated: 2026/11/27 08:02:06 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

int main(void)
{
	std::cout << "=== 1. Constructors & OCF ===" << std::endl;
	ClapTrap a("Alpha");
	ClapTrap b(a);
	ClapTrap c;
	c = a;

	std::cout << "\n=== 2. Basic Attack, Damage & Repair ===" << std::endl;
	a.attack("Bandit");
	a.takeDamage(4);
	a.beRepaired(2);

	std::cout << "\n=== 3. Running Out of Energy ===" << std::endl;
	// Alpha has used 2 energy so far (8 left)
	for (int i = 0; i < 10; i++)
		a.attack("Dummy");
	a.beRepaired(5); // Should fail (0 energy)

	std::cout << "\n=== 4. Running Out of Hit Points ===" << std::endl;
	b.takeDamage(5);
	b.takeDamage(10); // Overkill: HP should clamp to 0, not underflow
	b.attack("Bandit"); // Should fail (0 HP)
	b.beRepaired(5);    // Should fail (0 HP)

	std::cout << "\n=== 5. Destructors ===" << std::endl;
	return (0);
}
