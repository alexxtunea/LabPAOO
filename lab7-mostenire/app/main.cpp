#include <cassert>
#include <iostream>
#include <memory>
#include <utility>
#include <vector>
#include "Book.h"
#include "Magazine.h"

int main() {
    using biblioteca::Book;
    using biblioteca::Magazine;
    using biblioteca::Publication;

    std::cout << "--- Mostenire si polimorfism ---\n";
    std::vector<std::unique_ptr<Publication>> publications;
    publications.push_back(std::make_unique<Book>("Ion", 1920, "Liviu Rebreanu"));
    publications.push_back(std::make_unique<Magazine>("Stiinta si Tehnica", 2024, 5));
    for (const auto& publication : publications) {
        std::cout << *publication << '\n';  // operator<< + functii virtuale
    }

    std::cout << "\n--- Copy assignment ---\n";
    Book first("Morometii", 1955, "Marin Preda");
    Book second("Enigma Otiliei", 1938, "George Calinescu");
    second = first;
    std::cout << "first:  " << first << '\n';
    std::cout << "second: " << second << '\n';
    assert(first.getTitle() == "Morometii" && second.getTitle() == "Morometii");

    std::cout << "\n--- Move assignment ---\n";
    Book third("Baltagul", 1930, "Mihail Sadoveanu");
    second = std::move(third);  // third nu mai trebuie folosit dupa mutare
    std::cout << "second: " << second << '\n';
    assert(second.getTitle() == "Baltagul");
}
