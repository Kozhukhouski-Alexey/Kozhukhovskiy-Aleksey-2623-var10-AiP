#include <iostream>

using namespace std;

int findMaxRecursive(const int numbers[], int leftIndex, int rightIndex) {
    if (leftIndex == rightIndex) {
        return numbers[leftIndex];
    }

    int middleIndex = leftIndex + (rightIndex - leftIndex) / 2;
    int leftMax = findMaxRecursive(numbers, leftIndex, middleIndex);
    int rightMax = findMaxRecursive(numbers, middleIndex + 1, rightIndex);

    return (leftMax > rightMax) ? leftMax : rightMax;
}

int findMaxIterative(const int numbers[], int elementsCount) {
    int maxElement = numbers[0];
    for (int index = 1; index < elementsCount; ++index) {
        if (numbers[index] > maxElement) {
            maxElement = numbers[index];
        }
    }
    return maxElement;
}

int main() {
    int elementsCount;
    cout << "Введите количество элементов массива: ";
    cin >> elementsCount;

    if (elementsCount <= 0) {
        cout << "Некорректный размер массива" << endl;
        return 1;
    }

    int* numbers = new int[elementsCount];
    cout << "Введите элементы массива:" << endl;
    for (int index = 0; index < elementsCount; ++index) {
        cin >> numbers[index];
    }

    int recursiveMax = findMaxRecursive(numbers, 0, elementsCount - 1);
    int iterativeMax = findMaxIterative(numbers, elementsCount);

    cout << "Максимум (рекурсивная функция): " << recursiveMax << endl;
    cout << "Максимум (обычная функция): " << iterativeMax << endl;
    cout << "Результаты совпадают: " << (recursiveMax == iterativeMax ? "Да" : "Нет") << endl;

    delete[] numbers;
    numbers = nullptr;

    return 0;
}
