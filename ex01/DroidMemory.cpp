#include "DroidMemory.hpp"


DroidMemory::DroidMemory() : _fingerprint(rand()), _exp(0) {}
DroidMemory::DroidMemory(const DroidMemory &other) : _fingerprint(other._fingerprint), _exp(other._exp) {}
DroidMemory::~DroidMemory() {}

size_t DroidMemory::getFingerprint() const { return _fingerprint; }
size_t DroidMemory::getExp() const { return _exp; }

void DroidMemory::setFingerprint(size_t fingerprint) { _fingerprint = fingerprint; }
void DroidMemory::setExp(size_t exp) { _exp = exp; }

void DroidMemory::increaseExp(size_t exp) {
    _exp += exp;
}

DroidMemory &DroidMemory::operator+=(size_t exp) {
    _exp += exp;
    return *this;
}

DroidMemory DroidMemory::operator+(const DroidMemory &other) const {
    DroidMemory result;
    result._exp = this->_exp + other._exp;
    result._fingerprint = this->_fingerprint ^ other._fingerprint;
    return result;
}

bool DroidMemory::operator==(const DroidMemory &other) const {
    return _exp == other._exp;
}

bool DroidMemory::operator!=(const DroidMemory &other) const {
    return !(*this == other);
}

bool DroidMemory::operator<(const DroidMemory &other) const {
    return _exp < other._exp;
}

bool DroidMemory::operator>(const DroidMemory &other) const {
    return _exp > other._exp;
}

bool DroidMemory::operator<=(const DroidMemory &other) const {
    return _exp <= other._exp;
}

bool DroidMemory::operator>=(const DroidMemory &other) const {
    return _exp >= other._exp;
}

DroidMemory &DroidMemory::operator<<(DroidMemory &other) {
    _exp += other._exp;
    _fingerprint ^= other._fingerprint;
    return *this;
}

DroidMemory &DroidMemory::operator>>(DroidMemory &other) {
    other._exp += _exp;
    other._fingerprint ^= _fingerprint;
    return *this;
}

std::ostream &operator<<(std::ostream &os, const DroidMemory &memory) {
    os << "DroidMemory '" << memory._fingerprint << "', " << memory._exp;
    return os;
}
