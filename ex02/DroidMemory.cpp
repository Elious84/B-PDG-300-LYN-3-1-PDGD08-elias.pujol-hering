/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD08-elias.pujol-hering
** File description:
** DroidMemory
*/

#include "DroidMemory.hpp"

DroidMemory::DroidMemory() : _Exp(0)
{
    _Fingerprint = random();
}

DroidMemory::~DroidMemory()
{
}

size_t DroidMemory::getFingerPrint() const
{
    return _Fingerprint;
}

size_t DroidMemory::getExp() const
{
    return _Exp;
}

void DroidMemory::setFingerPrint(size_t fingerPrint)
{
    this->_Fingerprint = fingerPrint;
}

void DroidMemory::addExp(size_t exp) {
	this->_Exp += exp;
}


void DroidMemory::setExp(size_t exp)
{
    this->_Exp = exp;
}

DroidMemory &DroidMemory::operator<<(DroidMemory const &memory)
{
    DroidMemory::fusion(*this, *this, memory);
    return *this;
}

DroidMemory &DroidMemory::operator+=(DroidMemory const &memory)
{
    DroidMemory::fusion(*this, *this, memory);
    return *this;
}

DroidMemory &DroidMemory::operator+=(size_t exp)
{
    DroidMemory temp;
    temp._Exp = exp;
    temp._Fingerprint = exp;
    DroidMemory::fusion(*this, *this, temp);
    return *this;
}

DroidMemory const &DroidMemory::operator>>(DroidMemory &memory) const
{
    DroidMemory::fusion(memory, *this, memory);
    return *this;
}

DroidMemory &DroidMemory::operator+(size_t exp) const
{
    DroidMemory temp;
    temp._Exp = exp;
    temp._Fingerprint = exp;
    DroidMemory *tmp = new DroidMemory();
    DroidMemory::fusion(*tmp, *this, temp);
    return *tmp;
}

DroidMemory &DroidMemory::operator+(DroidMemory const &memory) const
{
    DroidMemory *tmp = new DroidMemory();
    DroidMemory::fusion(*tmp, *this, memory);
    return *tmp;
}


void DroidMemory::fusion(DroidMemory &dest, DroidMemory const &memory_1,
    DroidMemory const &memory_2)
{
    dest._Exp = memory_1._Exp + memory_2._Exp;
    dest._Fingerprint = memory_1._Fingerprint ^ memory_2._Fingerprint;
}

std::ostream &operator<<(std::ostream &os, DroidMemory const &memory)
{
    return os << "Droid Memory '" << memory.getFingerPrint() << "', "
              << memory.getExp();
}
