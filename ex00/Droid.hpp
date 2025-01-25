#pragma once

#include <cstddef>
#include <iostream>
#include <string>
#include "DroidMemory.hpp"


class Droid {
private:
    std::string id;
    size_t energy;
    size_t attack;
    size_t toughness;
    std::string *status;

public:
    Droid();
    Droid(const std::string &id);
    ~Droid();
    Droid(const Droid &other);
    Droid &operator=(const Droid &other);
    void setId(const std::string &newId);
    std::string getId() const;
    void setStatus(std::string *newStatus);
    std::string *getStatus() const;
    size_t getEnergy() const;
    Droid &operator<<(size_t &durasel);
    bool operator==(const Droid &other) const;
    bool operator!=(const Droid &other) const;
};

std::ostream &operator<<(std::ostream &os, const Droid &droid);