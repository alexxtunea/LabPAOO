#pragma once
#include "Book.h"

class EBook : public Book {
public:
    EBook(const char* title, int year, int sizeMb);
    EBook(const EBook& other);
    EBook& operator=(const EBook& other);

    void print() const;

private:
    int sizeMb;
};
