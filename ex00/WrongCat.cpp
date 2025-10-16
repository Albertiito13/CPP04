/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:39:45 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 01:39:50 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal() {
	type = "WrongCat";
	std::cout << "[WrongCat] constructed\n";
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {
	std::cout << "[WrongCat] copy-constructed\n";
}

WrongCat& WrongCat::operator=(const WrongCat& other) {
	std::cout << "[WrongCat] copy-assigned\n";
	if (this != &other) {
		WrongAnimal::operator=(other);
	}
	return *this;
}

WrongCat::~WrongCat() {
	std::cout << "[WrongCat] destroyed\n";
}

void WrongCat::makeSound() const {
	std::cout << "Miauu? (wrong) 🙀\n";
}
