#include <iostream>

using namespace std;

int main() {
    int termsCount;
    cout << "Введите количество слагаемых (N > 0): ";
    cin >> termsCount;

    double alternatingSum = 0.0;
    int sign = 1;

    for (int index = 0; index < termsCount; ++index) {
        double currentTerm = 1.1 + index * 0.1;
        alternatingSum += sign * currentTerm;
        sign = -sign;
    }

    cout << "Результат: " << alternatingSum << endl;

    return 0;
}
