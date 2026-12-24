#include <iostream>

using namespace std;

int main() {
    int distanceCm;
    cout << "Введите расстояние в сантиметрах (L):" << endl;
    cin >> distanceCm;

    int fullMeters = distanceCm / 100;
    cout << "Полных метров " << fullMeters << endl;

    return 0;
}
