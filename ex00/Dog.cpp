/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:36:45 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 01:36:51 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal() {
	type = "Dog";
	std::cout << "[Dog] constructed\n";
}

Dog::Dog(const Dog& other) : Animal(other) {
	std::cout << "[Dog] copy-constructed\n";
}

Dog& Dog::operator=(const Dog& other) {
	std::cout << "[Dog] copy-assigned\n";
	if (this != &other) {
		Animal::operator=(other);
	}
	return *this;
}

Dog::~Dog() {
	std::cout << "[Dog] destroyed\n";
}

void Dog::makeSound() const {
	std::cout << "Woof! 🐶\n";
}
