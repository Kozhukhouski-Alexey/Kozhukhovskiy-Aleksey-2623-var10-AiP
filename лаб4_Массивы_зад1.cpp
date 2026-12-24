#include <iostream>

using namespace std;

int main() {
    const int maxSize = 1000;
    int elementsCount;
    cout << "Введите количество элементов массива (от 1 до " << maxSize << "): ";
    cin >> elementsCount;

    if (elementsCount <= 0 || elementsCount > maxSize) {
        cout << "Некорректный размер массива" << endl;
        return 1;
    }

    char symbols[maxSize];
    cout << "Введите " << elementsCount << " символов:" << endl;
    for (int index = 0; index < elementsCount; ++index) {
        cin >> symbols[index];
    }

    int leftIndex = 0;
    int rightIndex = elementsCount - 1;
    bool isSymmetric = true;

    while (leftIndex < rightIndex) {
        if (symbols[leftIndex] != symbols[rightIndex]) {
            isSymmetric = false;
            break;
        }
        leftIndex++;
        rightIndex--;
    }

    cout << "Массив симметричен: " << (isSymmetric ? "Да" : "Нет") << endl;

    return 0;
}
