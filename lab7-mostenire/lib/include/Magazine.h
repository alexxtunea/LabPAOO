#pragma once
#include "Publication.h"

namespace biblioteca {

class Magazine : public Publication {
public:
    Magazine(const std::string& title, int year, int issue);

    std::string type() const override;
    void print(std::ostream& out) const override;

private:
    int issue;
};

}  // namespace biblioteca
