#include "Publication.h"
#include <iostream>
#include <utility>

namespace biblioteca {

std::ostream& operator<<(std::ostream& out, const Printable& item) {
    item.print(out);  // apel virtual: se alege print() dupa tipul real al obiectului
    return out;
}

Publication::Publication(const std::string& title, int year) : title(title), year(year) {}

Publication& Publication::operator=(const Publication& other) {
    std::cout << "  [copy assignment]\n";
    if (this != &other) {  // protectie la auto-atribuire
        title = other.title;
        year = other.year;
    }
    return *this;
}

Publication& Publication::operator=(Publication&& other) noexcept {
    std::cout << "  [move assignment]\n";
    if (this != &other) {
        title = std::move(other.title);  // preia sirul, fara copiere
        year = other.year;
    }
    return *this;
}

void Publication::print(std::ostream& out) const {
    out << type() << ": " << title << " (" << year << ")";
}

const std::string& Publication::getTitle() const {
    return title;
}

}  // namespace biblioteca
