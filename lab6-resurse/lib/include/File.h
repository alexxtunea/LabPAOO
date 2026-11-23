#pragma once
#include <cstdio>

// Item 14, varianta 1: interzicem copierea
class File {
public:
    File(const char* name);
    ~File();

    File(const File&) = delete;
    File& operator=(const File&) = delete;

    void write(const char* text);

private:
    FILE* f;
};
