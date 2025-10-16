/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:46:43 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:46:48 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice() : AMateria("ice") {
	std::cout << "[Ice] constructed\n";
}

Ice::Ice(Ice const& other) : AMateria(other) {
	std::cout << "[Ice] copy-constructed\n";
}

Ice& Ice::operator=(Ice const& other) {
	std::cout << "[Ice] copy-assigned\n";
	if (this != &other)
		AMateria::operator=(other);
	return *this;
}

Ice::~Ice() {
	std::cout << "[Ice] destroyed\n";
}

AMateria* Ice::clone() const {
	return new Ice(*this);
}

void Ice::use(ICharacter& target) {
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
}
