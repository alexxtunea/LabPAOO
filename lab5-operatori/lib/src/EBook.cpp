#include "EBook.h"
#include <iostream>

EBook::EBook(const char* title, int year, int sizeMb) : Book(title, year), sizeMb(sizeMb) {}

// Item 12: copiem si partea de baza (Book), nu doar membrii noi
EBook::EBook(const EBook& other) : Book(other), sizeMb(other.sizeMb) {}

EBook& EBook::operator=(const EBook& other) {
    Book::operator=(other);  // fara linia asta compileaza, dar titlul si anul NU se copiaza
    sizeMb = other.sizeMb;
    return *this;
}

void EBook::print() const {
    Book::print();
    std::cout << "    marime: " << sizeMb << " MB\n";
}
