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

    double numbers[maxSize];
    double pairSums[maxSize];

    cout << "Введите " << elementsCount << " чисел:" << endl;
    for (int index = 0; index < elementsCount; ++index) {
        cin >> numbers[index];
    }

    int pairCount = 0;
    for (int index = 0; index + 1 < elementsCount; index += 2) {
        pairSums[pairCount] = numbers[index] + numbers[index + 1];
        pairCount++;
    }
    if (elementsCount % 2 != 0) {
        pairSums[pairCount] = numbers[elementsCount - 1];
        pairCount++;
    }

    cout << "Результат попарного суммирования:" << endl;
    for (int index = 0; index < pairCount; ++index) {
        cout << pairSums[index] << " ";
    }
    cout << endl;

    return 0;
}
