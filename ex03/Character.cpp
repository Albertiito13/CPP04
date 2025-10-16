/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:49:14 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:50:08 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

AMateria* Character::_trash[128] = { 0 };
int Character::_trashCount = 0;

Character::Character(std::string const& name) : _name(name) {
	std::cout << "[Character] constructed name='" << _name << "'\n";
	for (int i = 0; i < 4; ++i) _inventory[i] = 0;
}

Character::Character(Character const& other) : _name(other._name) {
	std::cout << "[Character] copy-constructed from '" << other._name << "'\n";
	for (int i = 0; i < 4; ++i) _inventory[i] = 0;
	_deepCopyFrom(other);
}

Character& Character::operator=(Character const& other) {
	std::cout << "[Character] copy-assigned from '" << other._name << "'\n";
	if (this != &other) {
		_name = other._name;
		_clearInventory();
		_deepCopyFrom(other);
	}
	return *this;
}

Character::~Character() {
	_clearInventory();
	std::cout << "[Character] destroyed name='" << _name << "'\n";
}

std::string const& Character::getName() const {
	return _name;
}

void Character::equip(AMateria* m) {
	if (!m) return;
	for (int i = 0; i < 4; ++i) {
		if (!_inventory[i]) {
			_inventory[i] = m;
			std::cout	<< "[Character] '" << _name << "' equips " << m->getType()
						<< " in slot " << i << "\n";
			return;
		}
	}
	std::cout << "[Character] '" << _name << "' inventory full, cannot equip\n";
}

void Character::unequip(int idx) {
	if (idx < 0 || idx > 3 || !_inventory[idx]) return;
	std::cout 	<< "[Character] '" << _name << "' unequips slot " << idx
				<< " (" << _inventory[idx]->getType() << ")\n";
	_dropToTrash(_inventory[idx]);
	_inventory[idx] = 0;
}

void Character::use(int idx, ICharacter& target) {
	if (idx < 0 || idx > 3 || !_inventory[idx]) return;
	_inventory[idx]->use(target);
}

void Character::_clearInventory() {
	for (int i = 0; i < 4; ++i) {
		if (_inventory[i]) {
			delete _inventory[i];
			_inventory[i] = 0;
		}
	}
}

void Character::_deepCopyFrom(Character const& other) {
	for (int i = 0; i < 4; ++i) {
		if (other._inventory[i])
			_inventory[i] = other._inventory[i]->clone();
	}
}

void Character::_dropToTrash(AMateria* m) {
	if (!m) return;
	if (_trashCount < 128) {
		_trash[_trashCount++] = m;
	} else {
		std::cout << "[Character] trash full, deleting dropped materia\n";
		delete m;
	}
}
