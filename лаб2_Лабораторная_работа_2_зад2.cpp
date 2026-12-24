#include <iostream>

using namespace std;

int main() {
    int day, month;
    cout << "Введите день (D): ";
    cin >> day;
    cout << "Введите месяц (M): ";
    cin >> month;

    if (month < 1 || month > 12 || day < 1) {
        cout << "Некорректное значение даты" << endl;
        return 0;
    }

    int daysInMonth = 30;
    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        daysInMonth = 31;
    } else if (month == 2) {
        daysInMonth = 28;
    }

    if (day > daysInMonth) {
        cout << "Некорректное значение даты" << endl;
        return 0;
    }

    if (day == daysInMonth) {
        day = 1;
        if (month != 12) {
            month++;
        } else {
            month = 1;
        }
    } else {
        day++;
    }

    cout << "Следующая дата: " << day << "." << month << endl;

    return 0;
}
