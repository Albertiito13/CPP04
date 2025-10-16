/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 01:40:06 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:30:51 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

static void sep(const std::string& t) {
	std::cout << "\n==== " << t << " ====\n";
}

int main() {
	sep("Polimorfismo con clase abstracta");

	//AAnimal a;
	//const AAnimal* p = new AAnimal();
	const AAnimal* dog = new Dog();
	const AAnimal* cat = new Cat();

	std::cout << dog->getType() << std::endl;
	std::cout << cat->getType() << std::endl;

	dog->makeSound();
	cat->makeSound();

	delete dog;
	delete cat;

	sep("Array de AAnimal*");
	const int N = 4;
	AAnimal* zoo[N];
	for (int i = 0; i < N; ++i)
		zoo[i] = (i % 2 == 0) ? (AAnimal*) new Dog() : (AAnimal*) new Cat();

	for (int i = 0; i < N; ++i)
		zoo[i]->makeSound();

	for (int i = 0; i < N; ++i)
		delete zoo[i];

	return 0;
}

