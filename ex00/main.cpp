/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:40:06 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 01:40:36 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

static void sep(const std::string& t) {
	std::cout << "\n==== " << t << " ====\n";
}

int main() {
	sep("Polimorfismo correcto con Animal*");
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;

	i->makeSound();
	j->makeSound();
	meta->makeSound();	// generic animal

	delete meta;
	delete j;
	delete i;

	sep("Wrong* (sin virtual)");
	const WrongAnimal* w = new WrongCat();
	std::cout << w->getType() << std::endl;
	w->makeSound();
	delete w;

	sep("Llamadas directas (sin puntero a base)");
	WrongCat wc;
	wc.makeSound();

	sep("Copias y asignaciones");
	Dog d1;
	Dog d2(d1);
	d2 = d1;

	Cat c1;
	Cat c2;
	c2 = c1;

	return 0;
}
