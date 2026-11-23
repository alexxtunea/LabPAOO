#include "Book.h"
#include <iostream>

Book::Book(const std::string& title) : title(title) {
    std::cout << "  carte creata: " << title << "\n";
}

Book::~Book() {
    std::cout << "  carte distrusa: " << title << "\n";
}
