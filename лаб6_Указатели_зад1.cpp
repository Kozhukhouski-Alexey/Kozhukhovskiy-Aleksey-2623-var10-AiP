#include <iostream>

using namespace std;

int main() {
    int customersCount;
    cout << "Введите количество покупателей: ";
    cin >> customersCount;

    if (customersCount <= 0) {
        cout << "Некорректное количество покупателей" << endl;
        return 1;
    }

    double* serviceTimes = new double[customersCount];
    double* queueTimes = new double[customersCount];

    cout << "Введите время обслуживания каждого покупателя:" << endl;
    for (int index = 0; index < customersCount; ++index) {
        cin >> *(serviceTimes + index);
    }

    double minServiceTime = *serviceTimes;
    int fastestCustomerIndex = 0;

    for (int index = 1; index < customersCount; ++index) {
        if (*(serviceTimes + index) < minServiceTime) {
            minServiceTime = *(serviceTimes + index);
            fastestCustomerIndex = index;
        }
    }

    *queueTimes = 0.0;
    for (int index = 1; index < customersCount; ++index) {
        *(queueTimes + index) = *(queueTimes + index - 1) + *(serviceTimes + index - 1);
    }

    cout << "Время пребывания в очереди:" << endl;
    for (int index = 0; index < customersCount; ++index) {
        cout << "Покупатель №" << index + 1 << ": " << *(queueTimes + index) << endl;
    }

    cout << "Быстрее всех был обслужен покупатель №" << fastestCustomerIndex + 1
         << " (время: " << minServiceTime << ")" << endl;

    delete[] serviceTimes;
    serviceTimes = nullptr;
    delete[] queueTimes;
    queueTimes = nullptr;

    return 0;
}
