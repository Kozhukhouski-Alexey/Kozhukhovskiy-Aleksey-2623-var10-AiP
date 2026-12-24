#include <iostream>

using namespace std;

int main() {
    int elementsCount;
    cout << "Введите количество элементов массива: ";
    cin >> elementsCount;

    if (elementsCount <= 0) {
        cout << "Некорректный размер массива" << endl;
        return 1;
    }

    int* numbers = new int[elementsCount];
    int* rearranged = new int[elementsCount];

    cout << "Введите " << elementsCount << " целых чисел:" << endl;
    for (int* readPtr = numbers; readPtr < numbers + elementsCount; ++readPtr) {
        cin >> *readPtr;
    }

    int* writePtr = rearranged;
    for (int* readPtr = numbers; readPtr < numbers + elementsCount; ++readPtr) {
        if (*readPtr < 0) {
            *writePtr = *readPtr;
            ++writePtr;
        }
    }
    for (int* readPtr = numbers; readPtr < numbers + elementsCount; ++readPtr) {
        if (*readPtr >= 0) {
            *writePtr = *readPtr;
            ++writePtr;
        }
    }

    int* copyReadPtr = rearranged;
    for (int* copyWritePtr = numbers; copyWritePtr < numbers + elementsCount; ++copyWritePtr) {
        *copyWritePtr = *copyReadPtr;
        ++copyReadPtr;
    }

    cout << "Итоговый массив:" << endl;
    for (int* printPtr = numbers; printPtr < numbers + elementsCount; ++printPtr) {
        cout << *printPtr << " ";
    }
    cout << endl;

    delete[] numbers;
    numbers = nullptr;
    delete[] rearranged;
    rearranged = nullptr;

    return 0;
}
