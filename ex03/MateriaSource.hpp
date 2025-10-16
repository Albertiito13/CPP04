/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 02:50:55 by albcamac          #+#    #+#             */
/*   Updated: 2025/10/16 02:51:38 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include "AMateria.hpp"

class MateriaSource : public IMateriaSource {

private:
	AMateria* _book[4];

	void _clear();
	void _deepCopyFrom(MateriaSource const& other);

public:
	MateriaSource();
	MateriaSource(MateriaSource const& other);
	MateriaSource& operator=(MateriaSource const& other);
	virtual ~MateriaSource();

	virtual void learnMateria(AMateria* m);
	virtual AMateria* createMateria(std::string const& type);

};

#endif
