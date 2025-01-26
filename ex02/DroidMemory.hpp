/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD08-elias.pujol-hering
** File description:
** DroidMemory.
*/

#pragma once


#include <iostream>
#include <cstdlib>

class DroidMemory {
	private:
		size_t _Fingerprint;
		size_t _Exp;

	public:
		DroidMemory();
		~DroidMemory();

		size_t getFingerPrint() const;
		size_t getExp() const;
		void setFingerPrint(size_t fingerPrint);
		void setExp(size_t exp);
		void addExp(size_t exp);
		DroidMemory & operator+(size_t exp) const;
		DroidMemory & operator<<(DroidMemory const & memory);
		DroidMemory const & operator>>(DroidMemory & memory) const;
		DroidMemory & operator+=(size_t exp);
		DroidMemory & operator+(DroidMemory const & memory) const;
		DroidMemory & operator+=(DroidMemory const & memory);
	private:
		static void fusion(DroidMemory &dest, DroidMemory const &memory1, DroidMemory const &memory2);
};

std::ostream & operator<<(std::ostream & os, DroidMemory const & memory);
