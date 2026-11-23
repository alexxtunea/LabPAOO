#pragma once
#include <string>

class Book {
public:
    Book(const std::string& title);
    ~Book();

private:
    std::string title;
};
