#include "Magazine.h"

namespace biblioteca {

Magazine::Magazine(const std::string& title, int year, int issue)
    : Publication(title, year), issue(issue) {}

std::string Magazine::type() const {
    return "Revista";
}

void Magazine::print(std::ostream& out) const {
    Publication::print(out);
    out << ", numarul " << issue;
}

}  // namespace biblioteca
