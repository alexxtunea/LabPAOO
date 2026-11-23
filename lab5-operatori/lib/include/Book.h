#pragma once

class Book {
public:
    Book(const char* title, int year);
    Book(const Book& other);
    Book& operator=(const Book& other);
    ~Book();

    void setTitle(const char* newTitle);
    void print() const;

private:
    char* title;  // alocat cu new[], de aceea avem nevoie de copy constructor, operator= si destructor
    int year;
};
