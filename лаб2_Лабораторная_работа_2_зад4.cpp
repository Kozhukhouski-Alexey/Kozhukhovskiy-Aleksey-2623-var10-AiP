#include <iostream>

using namespace std;

int main() {
    int currentHour;
    cout << "Введите час (от 0 до 23): ";
    cin >> currentHour;

    switch (currentHour) {
        case 5:
        case 6:
        case 7:
        case 12:
        case 13:
        case 14:
        case 19:
        case 20:
        case 21:
            cout << "Эскалатор едет вверх" << endl;
            break;
        case 8:
        case 9:
        case 10:
        case 15:
        case 16:
        case 17:
        case 22:
        case 23:
        case 0:
            cout << "Эскалатор едет вниз" << endl;
            break;
        case 1:
        case 11:
        case 18:
            cout << "Эскалатор на техническом перерыве" << endl;
            break;
        case 2:
        case 3:
        case 4:
            cout << "Эскалатор не работает (ночной перерыв)" << endl;
            break;
        default:
            cout << "Некорректное значение часа" << endl;
            return 0;
    }

    return 0;
}
