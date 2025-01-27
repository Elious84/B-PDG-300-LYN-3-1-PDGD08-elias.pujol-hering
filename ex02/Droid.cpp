/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD08-elias.pujol-hering
** File description:
** Droid
*/


#include "Droid.hpp"

Droid::Droid(const std::string id)
    : _id(id), _energy(50), _attack(25), _toughness(15),
      _status(new std::string("Standing by"))
{
    _battledata = new DroidMemory();
    std::cout << "Droid '" << id << "' Activated" << std::endl;
}

Droid::Droid(Droid const &other) : _id(other._id), _energy(other._energy), _attack(other._attack), _toughness(other._toughness) {
    _status = new std::string(*(other._status));
    if (other._status) {
		_status = new std::string(*(other._status));
	} else {
		_status = new std::string("Standing by");
	}
    std::cout << "Droid '" << _id << "' Activated, Memory Dumped" << std::endl;
}

Droid::~Droid() {
	std::cout << "Droid '" << this->_id << "' Destroyed" << std::endl;
}



std::string Droid::getId() const {
	return _id;
}

size_t Droid::getEnergy() const {
	return _energy;
}


DroidMemory *Droid::getBattleData() {
	return _battledata;
}


size_t Droid::getToughness() const {
	return _toughness;
}

size_t Droid::getAttack() const {
	return _attack;
}

std::string *Droid::getStatus() const {
	return _status;
}

void Droid::setBattleData(DroidMemory* memory) {
	delete _battledata;
	_battledata = memory;
}


void Droid::setId(std::string id) {
	this->_id = id;
}

void Droid::setEnergy(size_t energy) {
	this->_energy = energy;
}

void Droid::setStatus(std::string* status) {
	if (this->_status) {
		delete this->_status;
	}
	this->_status = status;
}

bool Droid::operator!=(const Droid &other) const
{
    if (*this == other) {
        return false;
    } else {
        return true;
    }
}

Droid& Droid::operator=(Droid const & droid) {
	_id = droid._id;
	_energy = droid._energy;
	delete _status;
	_status = new std::string(*(droid._status));
	return *this;
}

bool Droid::operator==(const Droid &other) const
{
    if (_id == other._id) {
        if (*_status == *other._status) {
            return true;
        } else {
            return false;
        }
    } else {
        return false;
    }
}


bool Droid::operator()(std::string const * task, size_t exp) {
	if (_energy <= 10) {
		_energy = 0;
		setStatus(new std::string("Battery Low"));
		return false;
	}
	_energy -= 10;
	std::string *temp = new std::string(*task);
	if (_battledata->getExp() >= exp) {
		*temp += " - Completed!";
		setStatus(temp);
		_battledata->addExp(exp / 2);
		return true;
	}
	else {
		*temp += "- Failed!";
		setStatus(temp);
		_battledata->addExp(exp);
		return false;
	}
}

Droid &Droid::operator<<(size_t &uenergy)
{
    size_t temp = 100 - this->_energy;
    if (uenergy > temp) {
        uenergy = uenergy - temp;
        this->_energy = 100;
    } else {
        this->_energy += uenergy;
        uenergy = 0;
    }
    return *this;
}



std::ostream & operator<<(std::ostream & os, Droid const & droid) {
	return os << "Droid '" << droid.getId() << "', " << *(droid.getStatus()) << ", " << droid.getEnergy();
}