/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:45:33 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:45:50 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(std::string const& type) : _type(type) {
	std::cout << "[AMateria] constructed type='" << _type << "'\n";
}

AMateria::AMateria(AMateria const& other) : _type(other._type) {
	std::cout << "[AMateria] copy-constructed\n";
}

AMateria& AMateria::operator=(AMateria const& other) {
	std::cout << "[AMateria] copy-assigned\n";
	if (this != &other)
		_type = other._type;
	return *this;
}

AMateria::~AMateria() {
	std::cout << "[AMateria] destroyed type='" << _type << "'\n";
}

std::string const& AMateria::getType() const {
	return _type;
}

void AMateria::use(ICharacter&) {
	std::cout << "* uses an undefined materia *\n";
}
