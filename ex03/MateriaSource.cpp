/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:52:03 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:52:24 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource() {
	std::cout << "[MateriaSource] constructed\n";
	for (int i = 0; i < 4; ++i) _book[i] = 0;
}

MateriaSource::MateriaSource(MateriaSource const& other) {
	std::cout << "[MateriaSource] copy-constructed\n";
	for (int i = 0; i < 4; ++i) _book[i] = 0;
	_deepCopyFrom(other);
}

MateriaSource& MateriaSource::operator=(MateriaSource const& other) {
	std::cout << "[MateriaSource] copy-assigned\n";
	if (this != &other) {
		_clear();
		_deepCopyFrom(other);
	}
	return *this;
}

MateriaSource::~MateriaSource() {
	_clear();
	std::cout << "[MateriaSource] destroyed\n";
}

void MateriaSource::_clear() {
	for (int i = 0; i < 4; ++i) {
		if (_book[i]) {
			delete _book[i];
			_book[i] = 0;
		}
	}
}

void MateriaSource::_deepCopyFrom(MateriaSource const& other) {
	for (int i = 0; i < 4; ++i) {
		if (other._book[i])
			_book[i] = other._book[i]->clone();
	}
}

void MateriaSource::learnMateria(AMateria* m) {
	if (!m) return;
	for (int i = 0; i < 4; ++i) {
		if (!_book[i]) {
			_book[i] = m->clone();
			std::cout	<< "[MateriaSource] learned '" << m->getType()
						<< "' in slot " << i << "\n";
			return;
		}
	}
	std::cout << "[MateriaSource] book full, ignoring learn\n";
}

AMateria* MateriaSource::createMateria(std::string const& type) {
	for (int i = 0; i < 4; ++i) {
		if (_book[i] && _book[i]->getType() == type) {
			std::cout << "[MateriaSource] creates '" << type << "'\n";
			return _book[i]->clone();
		}
	}
	std::cout << "[MateriaSource] unknown type '" << type << "'\n";
	return 0;
}
