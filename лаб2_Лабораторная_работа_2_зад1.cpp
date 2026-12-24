#include <iostream>

using namespace std;

int main() {
    double firstNumber, secondNumber, thirdNumber;
    cout << "Введите первое число: ";
    cin >> firstNumber;
    cout << "Введите второе число: ";
    cin >> secondNumber;
    cout << "Введите третье число: ";
    cin >> thirdNumber;

    if (firstNumber == secondNumber && secondNumber == thirdNumber) {
        cout << "Все числа равны: " << firstNumber << endl;
    } else {
        double minNumber = firstNumber;
        if (secondNumber < minNumber) {
            minNumber = secondNumber;
        }
        if (thirdNumber < minNumber) {
            minNumber = thirdNumber;
        }
        cout << "Минимальное значение: " << minNumber << endl;
    }

    return 0;
}
