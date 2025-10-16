/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:35:48 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 01:35:58 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal") {
	std::cout << "[Animal] constructed\n";
}

Animal::Animal(const Animal& other) : type(other.type) {
	std::cout << "[Animal] copy-constructed\n";
}

Animal& Animal::operator=(const Animal& other) {
	std::cout << "[Animal] copy-assigned\n";
	if (this != &other) {
		type = other.type;
	}
	return *this;
}

Animal::~Animal() {
	std::cout << "[Animal] destroyed\n";
}

void Animal::makeSound() const {
	std::cout << "[Animal] *generic animal sound*\n";
}

const std::string& Animal::getType() const {
	return type;
}
