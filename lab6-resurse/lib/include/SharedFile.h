#pragma once
#include <cstdio>
#include <memory>

// Item 14, varianta 2: numaram cate copii folosesc fisierul (reference counting)
class SharedFile {
public:
    SharedFile(const char* name);

    void write(const char* text);
    long users() const;

private:
    std::shared_ptr<FILE> f;  // copierea o face shared_ptr, fisierul se inchide cand pleaca ultima copie
};
