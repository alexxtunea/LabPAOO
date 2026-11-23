#include "SharedFile.h"
#include <iostream>
#include <stdexcept>

static void closeFile(FILE* f) {
    std::fclose(f);
    std::cout << "  fisier inchis\n";
}

SharedFile::SharedFile(const char* name) {
    FILE* raw = std::fopen(name, "w");
    if (!raw) throw std::runtime_error("nu pot deschide fisierul");
    f = std::shared_ptr<FILE>(raw, closeFile);  // closeFile e apelat in loc de delete
}

void SharedFile::write(const char* text) { std::fputs(text, f.get()); }

long SharedFile::users() const { return f.use_count(); }
