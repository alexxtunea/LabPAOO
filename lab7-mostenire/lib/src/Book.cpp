#include "Book.h"

namespace biblioteca {

Book::Book(const std::string& title, int year, const std::string& author)
    : Publication(title, year), author(author) {}

std::string Book::type() const {
    return "Carte";
}

void Book::print(std::ostream& out) const {
    Publication::print(out);
    out << ", autor: " << author;
}

}  // namespace biblioteca
