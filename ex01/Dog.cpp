/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:36:45 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:02:49 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal(), brain(new Brain()) {
	type = "Dog";
	std::cout << "[Dog] constructed\n";
}

Dog::Dog(const Dog& other) : Animal(other), brain(new Brain(*other.brain)) {
	std::cout << "[Dog] copy-constructed (deep)\n";
}

Dog& Dog::operator=(const Dog& other) {
	std::cout << "[Dog] copy-assigned (deep)\n";
	if (this != &other) {
		Animal::operator=(other);
		// deep copy de Brain
		if (brain)
			*brain = *other.brain;	// usamos Brain::operator=
		else
			brain = new Brain(*other.brain);
	}
	return *this;
}

Dog::~Dog() {
	delete brain;
	std::cout << "[Dog] destroyed\n";
}

void Dog::makeSound() const {
	std::cout << "Woof! 🐶\n";
}

void Dog::setIdea(int idx, const std::string& idea) {
	brain->setIdea(idx, idea);
}

const std::string& Dog::getIdea(int idx) const {
	return brain->getIdea(idx);
}

const Brain* Dog::getBrainPtr() const {
	return brain;
}
