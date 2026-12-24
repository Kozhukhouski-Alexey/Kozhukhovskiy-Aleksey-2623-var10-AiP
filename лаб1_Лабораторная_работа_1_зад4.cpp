#include <iostream>

using namespace std;

int main() {
    int totalSeconds;
    cout << "Введите количество секунд, прошедших с начала суток (N): ";
    cin >> totalSeconds;

    int fullMinutes = totalSeconds / 60;
    cout << "Полных минут: " << fullMinutes << endl;

    return 0;
}
