#include <cstdio>
#include <iostream>

using namespace std;

int calculateGcd(int firstNumber, int secondNumber) {
    while (secondNumber != 0) {
        int remainder = firstNumber % secondNumber;
        firstNumber = secondNumber;
        secondNumber = remainder;
    }
    return firstNumber;
}

int main(int argc, char* argv[]) {
    int firstNumber, secondNumber, thirdNumber;

    if (argc >= 4) {
        if (sscanf(argv[1], "%d", &firstNumber) != 1 ||
            sscanf(argv[2], "%d", &secondNumber) != 1 ||
            sscanf(argv[3], "%d", &thirdNumber) != 1) {
            cout << "Ошибка: неверный формат аргументов командной строки" << endl;
            return 1;
        }
    } else {
        cout << "Введите первое натуральное число (A): ";
        cin >> firstNumber;
        cout << "Введите второе натуральное число (B): ";
        cin >> secondNumber;
        cout << "Введите третье натуральное число (C): ";
        cin >> thirdNumber;
    }

    if (firstNumber <= 0 || secondNumber <= 0 || thirdNumber <= 0) {
        cout << "Ошибка: все числа должны быть натуральными (больше нуля)" << endl;
        return 1;
    }

    int gcdAB = calculateGcd(firstNumber, secondNumber);
    int gcdABC = calculateGcd(gcdAB, thirdNumber);
    cout << "НОД чисел равен: " << gcdABC << endl;

    return 0;
}
