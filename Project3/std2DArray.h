#pragma once
#include <array>

constexpr int MAXNUMBEROFROWS = 100;
constexpr int MAXNUMBEROFCOLUMNS = 100;

void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns);

void printArray(const std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns);

int findMax(const std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns);
