#include "Std2DArray.h"
#include <iostream>

int main() {
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> a{};

    int numberOfRows = 0;
    int numberOfColumns = 0;

    std::cout << "Enter the number of rows: ";
    std::cin >> numberOfRows;

    std::cout << "Enter the number of columns: ";
    std::cin >> numberOfColumns;

    fillArray(a, numberOfRows, numberOfColumns);
    printArray(a, numberOfRows, numberOfColumns);

    int maxValue = findMax(a, numberOfRows, numberOfColumns);
    std::cout << "Max value: " << maxValue << '\n';

    return 0;
}
