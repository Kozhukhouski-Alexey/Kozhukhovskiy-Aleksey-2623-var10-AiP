#include <iostream>

using namespace std;

int main() {
    int currentNumber;
    int consecutiveZeros = 0;
    bool hasTwoZeros = false;
    bool hasThreeZeros = false;

    cout << "Вводите целые числа (-1 завершает ввод):" << endl;
    while (cin >> currentNumber && currentNumber != -1) {
        if (currentNumber == 0) {
            consecutiveZeros++;
            if (consecutiveZeros >= 2) {
                hasTwoZeros = true;
            }
            if (consecutiveZeros >= 3) {
                hasThreeZeros = true;
            }
        } else {
            consecutiveZeros = 0;
        }
    }

    cout << "Есть ли два нуля подряд: " << (hasTwoZeros ? "Да" : "Нет") << endl;
    cout << "Есть ли три нуля подряд: " << (hasThreeZeros ? "Да" : "Нет") << endl;

    return 0;
}
