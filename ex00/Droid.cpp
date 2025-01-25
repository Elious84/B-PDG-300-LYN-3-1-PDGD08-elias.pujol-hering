#include "Droid.hpp"

Droid::Droid()
    : id(""), energy(50), attack(25), toughness(15),
      status(new std::string("Standing by"))
{
}

Droid::Droid(const std::string &id)
    : id(id), energy(50), attack(25), toughness(15),
      status(new std::string("Standing by"))
{
}


Droid::~Droid() {
    std::cout << "Droid '" << id << "' Destroyed" << std::endl;
    delete status;
}


Droid::Droid(const Droid &other)
    : id(other.id), energy(other.energy), attack(other.attack),
      toughness(other.toughness), status(new std::string(*other.status))
{
}

Droid &Droid::operator=(const Droid &other)
{
    if (this != &other) {
        id = other.id;
        energy = other.energy;
        attack = other.attack;
        toughness = other.toughness;
        delete status;
        status = new std::string(*other.status);
    }
    return *this;
}

void Droid::setId(const std::string &newId)
{
    id = newId;
}

std::string Droid::getId() const
{
    return id;
}

void Droid::setStatus(std::string *newStatus)
{
    delete status;
    status = newStatus;
}

std::string *Droid::getStatus() const
{
    return status;
}

size_t Droid::getEnergy() const
{
    return energy;
}

Droid &Droid::operator<<(size_t &durasel)
{
    size_t transfer = std::min(durasel, static_cast<size_t>(100 - energy));
    energy += transfer;
    durasel -= transfer;
    return *this;
}


bool Droid::operator==(const Droid &other) const
{
    return id == other.id && *status == *other.status;
}

bool Droid::operator!=(const Droid &other) const
{
    return !(*this == other);
}

std::ostream &operator<<(std::ostream &os, const Droid &droid)
{
    os << "Droid '" << droid.getStatus() << "', " << *droid.getStatus() << ", "
       << droid.getEnergy();
    return os;
}
