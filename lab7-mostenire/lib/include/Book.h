#pragma once
#include "Publication.h"

namespace biblioteca {

class Book : public Publication {
public:
    Book(const std::string& title, int year, const std::string& author);

    std::string type() const override;
    void print(std::ostream& out) const override;

private:
    std::string author;
};

}  // namespace biblioteca
