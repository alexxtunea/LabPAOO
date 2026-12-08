#pragma once
#include <string>
#include "Printable.h"

namespace biblioteca {

// Clasa abstracta: nu se pot crea obiecte de tip Publication
class Publication : public Printable {
public:
    Publication(const std::string& title, int year);

    virtual std::string type() const = 0;           // functie pur virtuala
    void print(std::ostream& out) const override;   // virtuala, extinsa in subclase

    const std::string& getTitle() const;

protected:
    // protected: subclasele le folosesc, dar nu se poate atribui prin Publication& (object slicing)
    Publication(const Publication& other) = default;
    Publication(Publication&& other) = default;
    Publication& operator=(const Publication& other);      // copy assignment
    Publication& operator=(Publication&& other) noexcept;  // move assignment

private:
    std::string title;
    int year;
};

}  // namespace biblioteca
