/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:47:54 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:48:55 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include "ICharacter.hpp"
#include "AMateria.hpp"

class Character : public ICharacter {

private:
	std::string	_name;
	AMateria*	_inventory[4];

	static AMateria*	_trash[128];
	static int			_trashCount;

	void	_clearInventory();
	void	_deepCopyFrom(Character const& other);
	void	_dropToTrash(AMateria* m);

public:
	Character(std::string const& name);
	Character(Character const& other);
	Character& operator=(Character const& other);
	virtual ~Character();

	virtual std::string const& getName() const;
	virtual void equip(AMateria* m);
	virtual void unequip(int idx);
	virtual void use(int idx, ICharacter& target);

};

#endif
