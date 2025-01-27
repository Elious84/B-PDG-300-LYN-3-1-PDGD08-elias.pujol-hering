/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD08-elias.pujol-hering
** File description:
** Droid
*/

#ifndef __DROID_H__
#define __DROID_H__

#include <string>
#include <iostream>
#include <algorithm>
#include "DroidMemory.hpp"



class Droid {
	private:
		std::string _id;
		size_t _energy;
		size_t const _attack;
		size_t const _toughness;
		std::string *_status;
		DroidMemory *_battledata;

	public:
		Droid(std::string id = "");
		Droid(const Droid &other);
		~Droid();

		std::string getId() const;
		size_t getEnergy() const;
		size_t getAttack() const;
		size_t getToughness() const;
		std::string *getStatus() const;
        Droid &operator= (const Droid &other);
		Droid & operator<<(size_t &uenergy);
		bool operator==(Droid const & other) const;
		bool operator!=(Droid const & other) const;

		bool operator()(std::string const * task, size_t exp);
		void setId(std::string id);
		void setEnergy(size_t energy);
		void setStatus(std::string *status);
		DroidMemory *getBattleData();
		void setBattleData(DroidMemory *memory);
};

std::ostream & operator<<(std::ostream & os, Droid const & droid);


#endif