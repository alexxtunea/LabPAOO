#include "Book.h"
#include <cstring>
#include <iostream>

static char* copyOf(const char* s) {
    char* p = new char[std::strlen(s) + 1];
    std::strcpy(p, s);
    return p;
}

Book::Book(const char* title, int year) : title(copyOf(title)), year(year) {}

Book::Book(const Book& other) : title(copyOf(other.title)), year(other.year) {}

Book& Book::operator=(const Book& other) {
    // Item 11: fara linia asta, "a = a" sterge titlul si apoi incearca sa-l copieze din el insusi
    if (this == &other) return *this;

    delete[] title;
    title = copyOf(other.title);
    year = other.year;
    return *this;  // Item 10: returnam *this ca sa mearga a = b = c
}

Book::~Book() { delete[] title; }

void Book::setTitle(const char* newTitle) {
    delete[] title;
    title = copyOf(newTitle);
}

void Book::print() const {
    std::cout << "  " << title << " (" << year << ")\n";
}
