/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:00:44 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:00:54 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain() {
	std::cout << "[Brain] constructed\n";
	for (int i = 0; i < 100; ++i)
		ideas[i] = "";
}

Brain::Brain(const Brain& other) {
	std::cout << "[Brain] copy-constructed\n";
	for (int i = 0; i < 100; ++i)
		ideas[i] = other.ideas[i];
}

Brain& Brain::operator=(const Brain& other) {
	std::cout << "[Brain] copy-assigned\n";
	if (this != &other) {
		for (int i = 0; i < 100; ++i)
			ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain() {
	std::cout << "[Brain] destroyed\n";
}

void Brain::setIdea(int idx, const std::string& idea) {
	if (idx < 0 || idx >= 100)
		return;
	ideas[idx] = idea;
}

const std::string& Brain::getIdea(int idx) const {
	static const std::string empty = "";
	if (idx < 0 || idx >= 100)
		return empty;
	return ideas[idx];
}

