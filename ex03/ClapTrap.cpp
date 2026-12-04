/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grivault <grivault@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 07:00:33 by grivault          #+#    #+#             */
/*   Updated: 2026/12/01 16:06:51 by grivault         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : _name("Default"), _hp(10), _stam(10), _atck(0)
{
	std::cout << "Claptrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name)
{
	std::cout << "ClapTrap named instance constructor called" << std::endl;
	this->_hp = 10;
	this->_stam = 10;
	this->_atck = 0;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	this->_name = other._name;
	this->_hp = other._hp;
	this->_stam = other._stam;
	this->_atck = other._atck;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
	std::cout << "Claptrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_hp = other._hp;
		this->_stam = other._stam;
		this->_atck = other._atck;
	}
    return (*this);
}

ClapTrap::~ClapTrap()  
{ 
	std::cout << "ClapTrap destructor called" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_hp == 0 || this->_stam == 0)
	{
		std::cout << "ClapTrap "
				  << this->_name 
				  << " doesn't have enough " 
				  << (this->_hp == 0 ? "hit points" : "energy") 
				  << " to attack." 
				  << std::endl;
		return ;
	}
	this->_stam--;
	std::cout << "ClapTrap "
			  << this->_name
			  << " attacks "
			  << target
			  << ", causing "
			  << this->_atck
			  << " points of damage!"
			  << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hp < amount)
		this->_hp = 0;
	else
		this->_hp -= amount;
	std::cout << "ClapTrap "
			  << this->_name
			  << " takes "
			  << amount
			  << " hits, leaving it with "
			  << this->_hp
			  << " hit points"
			  << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hp == 0 || this->_stam == 0)
	{
		std::cout << "ClapTrap "
				  << this->_name 
				  << " doesn't have enough " 
				  << (this->_hp == 0 ? "hit points" : "energy") 
				  << " to repair." 
				  << std::endl;
		return ;
	}
	this->_hp += amount;
	this->_stam--;
	std::cout << "ClapTrap "
			  << this->_name
			  << " repairs "
			  << amount
			  << " hit points!"
			  << std::endl;
}
