/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:37:41 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:27:14 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : AAnimal(), brain(new Brain()) {
	type = "Cat";
	std::cout << "[Cat] constructed\n";
}

Cat::Cat(const Cat& other) : AAnimal(other), brain(new Brain(*other.brain)) {
	std::cout << "[Cat] copy-constructed (deep)\n";
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "[Cat] copy-assigned (deep)\n";
	if (this != &other) {
		AAnimal::operator=(other);
		if (brain)
			*brain = *other.brain;
		else
			brain = new Brain(*other.brain);
	}
	return *this;
}

Cat::~Cat() {
	delete brain;
	std::cout << "[Cat] destroyed\n";
}

void Cat::makeSound() const {
	std::cout << "Meow! 🐱\n";
}

void Cat::setIdea(int idx, const std::string& idea) {
	brain->setIdea(idx, idea);
}

const std::string& Cat::getIdea(int idx) const {
	return brain->getIdea(idx);
}

const Brain* Cat::getBrainPtr() const {
	return brain;
}
