/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:35:48 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:29:03 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal() : type("Animal") {
	std::cout << "[AAnimal] constructed\n";
}

AAnimal::AAnimal(const AAnimal& other) : type(other.type) {
	std::cout << "[AAnimal] copy-constructed\n";
}

AAnimal& AAnimal::operator=(const AAnimal& other) {
	std::cout << "[AAnimal] copy-assigned\n";
	if (this != &other) {
		type = other.type;
	}
	return *this;
}

AAnimal::~AAnimal() {
	std::cout << "[AAnimal] destroyed\n";
}

const std::string& AAnimal::getType() const {
	return type;
}
