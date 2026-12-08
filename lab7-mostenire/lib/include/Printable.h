#pragma once
#include <ostream>

namespace biblioteca {

// Interfata: doar functii pur virtuale, fara date
class Printable {
public:
    virtual ~Printable() = default;
    virtual void print(std::ostream& out) const = 0;
};

// Supraincarcarea operatorului <<, merge pentru orice clasa care implementeaza Printable
std::ostream& operator<<(std::ostream& out, const Printable& item);

}  // namespace biblioteca
