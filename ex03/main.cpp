/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:53:32 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:54:13 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

static void sep(const std::string& t) {
	std::cout << "\n==== " << t << " ====\n";
}

int main() {
	sep("Subject basic run");
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter* me = new Character("me");

	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;

	sep("Extras: inventory full, unequip handling, deep copy");
	MateriaSource ms;
	ms.learnMateria(new Ice());
	ms.learnMateria(new Cure());

	Character alice("alice");
	// Equip 4 materias
	alice.equip(ms.createMateria("ice"));
	alice.equip(ms.createMateria("ice"));
	alice.equip(ms.createMateria("cure"));
	alice.equip(ms.createMateria("cure"));
	// Intento extra
	alice.equip(ms.createMateria("ice"));

	Character copy = alice;
	copy.use(0, alice);
	alice.unequip(2);
	alice.use(2, copy);
	copy.use(2, alice);

	sep("Unknown type");
	AMateria* unk = ms.createMateria("fire");
	if (!unk) std::cout << "(no materia created for 'fire')\n";

	sep("End of program");
	return 0;
}
