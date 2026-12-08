add_library(biblioteca STATIC src/Book.cpp src/EBook.cpp)
target_include_directories(biblioteca PUBLIC include)
