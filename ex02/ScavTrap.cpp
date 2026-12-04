/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:08:04 by grivault          #+#    #+#             */
/*   Updated: 2026/12/01 16:08:21 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
	this->_hp = 100;
	this->_stam = 50;
	this->_atck = 20;
	std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->_hp = 100;
	this->_stam = 50;
	this->_atck = 20;
	std::cout << "ScavTrap " << this->_name << " constructed" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	if (this != &other)
		ClapTrap::operator=(other);
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << this->_name << " destroyed" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->_hp == 0 || this->_stam == 0)
	{
		std::cout << "ScavTrap "
				  << this->_name
				  << " doesn't have enough "
				  << (this->_hp == 0 ? "hit points" : "energy")
				  << " to attack."
				  << std::endl;
		return ;
	}
	this->_stam--;
	std::cout << "ScavTrap "
			  << this->_name
			  << " attacks "
			  << target
			  << ", causing "
			  << this->_atck
			  << " points of damage!"
			  << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->_name << " is now in Gate keeper mode." << std::endl;
}
