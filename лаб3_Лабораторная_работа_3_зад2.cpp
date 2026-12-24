#include <iostream>

using namespace std;

int main() {
    double currentNumber;
    cout << "Вводите числа (отрицательное число завершит ввод):" << endl;

    while (cin >> currentNumber && currentNumber >= 0) {
        if (currentNumber >= 3 && currentNumber <= 13) {
            cout << currentNumber << " — подходит" << endl;
        }
    }

    return 0;
}
