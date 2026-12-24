#include <iostream>

using namespace std;

int main() {
    int firstNumber, secondNumber, thirdNumber;
    cout << "Введите три целых числа A, B и C через пробел: ";
    cin >> firstNumber >> secondNumber >> thirdNumber;

    bool allPositive = (firstNumber > 0) && (secondNumber > 0) && (thirdNumber > 0);
    cout << "Все числа положительные: " << allPositive << endl;

    return 0;
}
