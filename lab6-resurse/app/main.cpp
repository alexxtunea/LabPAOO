#include "Book.h"
#include "File.h"
#include "SharedFile.h"
#include <iostream>
#include <memory>
#include <stdexcept>

int main() {
    std::cout << "--- Item 13: obiecte care gestioneaza resurse ---\n";
    {
        // Book* raw = new Book("Ion");  // daca uitam delete sau apare o exceptie, cartea ramane in memorie
        auto a = std::make_unique<Book>("Ion");        // un singur proprietar
        auto b = std::make_shared<Book>("Enigma");     // proprietari multipli
        auto c = b;
        std::cout << "  Enigma are " << b.use_count() << " proprietari\n";
    }  // fara delete: destructorii sunt apelati automat aici
    std::cout << "  am iesit din bloc\n";

    try {
        auto d = std::make_unique<Book>("Morometii");
        throw std::runtime_error("eroare");  // d nu are delete, dar tot e distrusa
    } catch (const std::exception& e) {
        std::cout << "  exceptie prinsa: " << e.what() << "\n";
    }

    std::cout << "\n--- Item 14: copierea claselor care gestioneaza resurse ---\n";
    std::cout << "Varianta 1: File, copierea interzisa\n";
    {
        File f1("log1.txt");
        f1.write("salut\n");
        // File f2 = f1;  // eroare la compilare: ambele ar inchide acelasi fisier
    }

    std::cout << "Varianta 2: SharedFile, copierea numara utilizatorii\n";
    SharedFile s1("log2.txt");
    {
        SharedFile s2 = s1;
        s2.write("salut\n");
        std::cout << "  utilizatori: " << s1.users() << "\n";
    }
    std::cout << "  utilizatori dupa bloc: " << s1.users() << "\n";
}
