cmake_minimum_required(VERSION 4.3)
project(refactoring)

set(CMAKE_CXX_STANDARD 20)

add_executable(most_frequent_char most_frequent_char.cpp)
add_executable(most_frequent_char_refactored most_frequent_char_refactored.cpp)

add_executable(anagram anagram.cpp)
add_executable(anagram_refactored anagram_refactored.cpp)

add_executable(memory_vectors memory_vectors.cpp)
add_executable(memory_vectors_refactored memory_vectors_refactored.cpp)