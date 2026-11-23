#include "Book.h"
#include "EBook.h"
#include <iostream>

int main() {
    std::cout << "--- Item 10: operator= returneaza *this ---\n";
    Book a("A", 2000), b("B", 2001), c("C", 2002);
    a = b = c;  // b = c returneaza b, apoi a = b
    a.print(); b.print(); c.print();

    std::cout << "\n--- Item 11: auto-atribuire ---\n";
    Book shelf[2] = {Book("Ion", 1920), Book("Enigma Otiliei", 1938)};
    int i = 1, j = 1;
    shelf[i] = shelf[j];  // i == j: acelasi obiect in stanga si in dreapta
    shelf[1].print();
    // fara verificarea this == &other, titlul ar fi sters inainte de copiere

    std::cout << "\n--- Item 12: copiaza toate partile ---\n";
    EBook e1("Ion", 1920, 5);
    EBook e2("Enigma Otiliei", 1938, 2);
    EBook e3 = e1;  // copy constructor
    e2 = e1;        // operator=
    e1.print();
    e2.print();
    e3.print();
}
