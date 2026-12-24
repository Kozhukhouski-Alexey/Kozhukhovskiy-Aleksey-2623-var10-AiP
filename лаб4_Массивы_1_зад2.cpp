#include <iostream>
#include <limits>

using namespace std;

int main() {
    const int maxRows = 100;
    const int maxCols = 256;
    int rowsCount;

    cout << "Введите количество строк массива (от 1 до " << maxRows << "): ";
    cin >> rowsCount;

    if (rowsCount <= 0 || rowsCount > maxRows) {
        cout << "Некорректное количество строк" << endl;
        return 1;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    char symbolMatrix[maxRows][maxCols];
    cout << "Введите строки массива:" << endl;
    for (int row = 0; row < rowsCount; ++row) {
        cin.getline(symbolMatrix[row], maxCols);
    }

    int maxSpaces = 0;
    for (int row = 0; row < rowsCount; ++row) {
        int currentSpaces = 0;
        for (int col = 0; symbolMatrix[row][col] != '\0'; ++col) {
            if (symbolMatrix[row][col] == ' ') {
                currentSpaces++;
            }
        }
        if (currentSpaces > maxSpaces) {
            maxSpaces = currentSpaces;
        }
    }

    cout << "Максимальное количество пробелов в строке: " << maxSpaces << endl;

    return 0;
}
