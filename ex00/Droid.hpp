/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD08-elias.pujol-hering
** File description:
** Droid
*/


#pragma once

#include <string>
#include <iostream>


class Droid {
private:
	std::string _id;
	size_t _energy;
	size_t const _attack;
	size_t const _toughness;
	std::string *_status;

public:
        Droid(std::string Id = "");
        Droid(const Droid &droid);
        ~Droid();
        std::string getId() const;
        void setId(std::string Id);
        size_t getEnergy() const;
        void setEnergy(size_t energy);
        size_t getAttack() const;
        size_t getToughness() const;
        std::string *getStatus() const;
        void setStatus(std::string *status);
        bool operator== (const Droid &other) const;
        bool operator!= (const Droid &other) const;
        Droid &operator= (const Droid &other);
        Droid &operator<< (Droid &other);
        Droid &operator<< (size_t &other);
};

std::ostream & operator<<(std::ostream & os, Droid const & droid);


