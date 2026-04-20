cmake_minimum_required(VERSION 3.10)

# Nazwa Twojego projektu
project(WirtualnySwiat)

# Wymuszamy standard C++11 (to samo co flaga -std=c++11 w g++)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Magiczna komenda: znajduje wszystkie pliki .cpp w głównym folderze i podfolderach
file(GLOB_RECURSE SOURCES "*.cpp")

# Tworzymy plik wykonywalny o nazwie 'wirtualny_swiat' ze znalezionych plików
add_executable(wirtualny_swiat ${SOURCES})