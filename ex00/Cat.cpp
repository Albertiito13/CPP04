/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:37:41 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 01:37:43 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal() {
	type = "Cat";
	std::cout << "[Cat] constructed\n";
}

Cat::Cat(const Cat& other) : Animal(other) {
	std::cout << "[Cat] copy-constructed\n";
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "[Cat] copy-assigned\n";
	if (this != &other) {
		Animal::operator=(other);
	}
	return *this;
}

Cat::~Cat() {
	std::cout << "[Cat] destroyed\n";
}

void Cat::makeSound() const {
	std::cout << "Meow! 🐱\n";
}
