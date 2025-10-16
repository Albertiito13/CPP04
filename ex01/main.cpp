/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:40:06 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:16:58 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

static void sep(const std::string& t) {
	std::cout << "\n==== " << t << " ====\n";
}

int main() {
	sep("Constructores y polimorfismo basico");
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	j->makeSound();
	i->makeSound();
	delete j;
	delete i;

	sep("Array polimorfico (mitad Dog, mitad Cat) y borrado via Animal*");
	const int N = 6;
	Animal* zoo[N];
	for (int k = 0; k < N; ++k) {
		if (k < N / 2)
			zoo[k] = new Dog();
		else
			zoo[k] = new Cat();
	}
	for (int k = 0; k < N; ++k)
		zoo[k]->makeSound();
	for (int k = 0; k < N; ++k)
		delete zoo[k];

	sep("Deep copy Dog");
	Dog d1;
	d1.setIdea(0, "bone");
	d1.setIdea(1, "chase the cat");
	Dog d2 = d1;
	std::cout << "d1.brain=" << d1.getBrainPtr() << "  d2.brain=" << d2.getBrainPtr() << "\n";
	std::cout << "d1[0]=" << d1.getIdea(0) << "  d2[0]=" << d2.getIdea(0) << "\n";
	d1.setIdea(0, "ball");
	std::cout << "after change d1[0]=" << d1.getIdea(0) << "  d2[0]=" << d2.getIdea(0) << "\n";

	sep("Deep copy Cat mediante operator=");
	Cat c1;
	c1.setIdea(0, "sleep");
	c1.setIdea(1, "eat");
	Cat c2;
	c2 = c1;
	std::cout << "c1.brain=" << c1.getBrainPtr() << "  c2.brain=" << c2.getBrainPtr() << "\n";
	std::cout << "c1[1]=" << c1.getIdea(1) << "  c2[1]=" << c2.getIdea(1) << "\n";
	c1.setIdea(1, "play");
	std::cout << "after change c1[1]=" << c1.getIdea(1) << "  c2[1]=" << c2.getIdea(1) << "\n";

	sep("Fin de programa (revisa orden de destructores)");
	return 0;
}
