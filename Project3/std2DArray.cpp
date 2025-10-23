#include "Std2DArray.h"
#include <iostream>
#include <climits>

void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns)
{
    if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) {
        std::cout << "Number of rows and number of columns must be smaller!\n";
        return;
    }

    int val = 1;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            arr[i][j] = val++;
        }
    }
}

void printArray(const std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns)
{
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            std::cout << arr[i][j] << ' ';
        }
        std::cout << '\n';
    }
}

int findMax(const std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int rows, int columns)
{
    if (rows <= 0 || columns <= 0) return INT_MIN;
    if (rows > MAXNUMBEROFROWS || columns > MAXNUMBEROFCOLUMNS) return INT_MIN;

    int best = arr[0][0];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            if (arr[i][j] > best) best = arr[i][j];
        }
    }
    return best;
}
