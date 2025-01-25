#ifndef DROIDMEMORY_HPP
#define DROIDMEMORY_HPP

#include <iostream>
#include <cstdlib>

class DroidMemory {
public:
    DroidMemory();
    DroidMemory(const DroidMemory &other);
    ~DroidMemory();

    size_t getFingerprint() const;
    size_t getExp() const;

    void setFingerprint(size_t fingerprint);
    void setExp(size_t exp);

    void increaseExp(size_t exp);

    DroidMemory &operator+=(size_t exp);
    DroidMemory operator+(const DroidMemory &other) const;
    bool operator==(const DroidMemory &other) const;
    bool operator!=(const DroidMemory &other) const;
    bool operator<(const DroidMemory &other) const;
    bool operator>(const DroidMemory &other) const;
    bool operator<=(const DroidMemory &other) const;
    bool operator>=(const DroidMemory &other) const;

    DroidMemory &operator<<(DroidMemory &other);
    DroidMemory &operator>>(DroidMemory &other);

    friend std::ostream &operator<<(std::ostream &os, const DroidMemory &memory);

private:
    size_t _fingerprint;
    size_t _exp;
};

#endif
