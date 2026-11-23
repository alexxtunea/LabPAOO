#include "File.h"
#include <iostream>
#include <stdexcept>

File::File(const char* name) : f(std::fopen(name, "w")) {
    if (!f) throw std::runtime_error("nu pot deschide fisierul");
}

File::~File() {
    std::fclose(f);
    std::cout << "  fisier inchis\n";
}

void File::write(const char* text) { std::fputs(text, f); }
