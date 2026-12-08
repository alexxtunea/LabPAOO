add_library(biblioteca STATIC src/Publication.cpp src/Book.cpp src/Magazine.cpp)
target_include_directories(biblioteca PUBLIC include)
