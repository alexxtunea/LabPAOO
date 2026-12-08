add_library(biblioteca STATIC src/Book.cpp src/File.cpp src/SharedFile.cpp)
target_include_directories(biblioteca PUBLIC include)
