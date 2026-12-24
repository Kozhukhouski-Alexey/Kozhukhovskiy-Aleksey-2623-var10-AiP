#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    const int matrixSize = 7;
    double matrix[matrixSize][matrixSize];

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int row = 0; row < matrixSize; ++row) {
        for (int col = 0; col < matrixSize; ++col) {
            matrix[row][col] = (rand() % 199 - 99) / 10.0;
        }
    }

    cout << fixed << setprecision(1);
    cout << "Исходная матрица:" << endl;
    for (int row = 0; row < matrixSize; ++row) {
        for (int col = 0; col < matrixSize; ++col) {
            cout << setw(6) << matrix[row][col];
        }
        cout << endl;
    }

    for (int row = 0; row < matrixSize; ++row) {
        int secondaryCol = matrixSize - 1 - row;
        double temp = matrix[row][row];
        matrix[row][row] = matrix[row][secondaryCol];
        matrix[row][secondaryCol] = temp;
    }

    cout << "\nМатрица после замены диагоналей:" << endl;
    for (int row = 0; row < matrixSize; ++row) {
        for (int col = 0; col < matrixSize; ++col) {
            cout << setw(6) << matrix[row][col];
        }
        cout << endl;
    }

    return 0;
}
