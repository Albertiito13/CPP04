/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:47:33 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:47:37 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure() : AMateria("cure") {
	std::cout << "[Cure] constructed\n";
}

Cure::Cure(Cure const& other) : AMateria(other) {
	std::cout << "[Cure] copy-constructed\n";
}

Cure& Cure::operator=(Cure const& other) {
	std::cout << "[Cure] copy-assigned\n";
	if (this != &other)
		AMateria::operator=(other);
	return *this;
}

Cure::~Cure() {
	std::cout << "[Cure] destroyed\n";
}

AMateria* Cure::clone() const {
	return new Cure(*this);
}

void Cure::use(ICharacter& target) {
	std::cout << "* heals " << target.getName() << "'s wounds *\n";
}
