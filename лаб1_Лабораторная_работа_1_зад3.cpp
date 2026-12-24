#include <iostream>

using namespace std;

int main() {
    const double pi = 3.14;
    double circumference;
    cout << "Введите длину окружности (L): ";
    cin >> circumference;

    double radius = circumference / (2 * pi);
    double circleArea = pi * radius * radius;

    cout << "Радиус равен: " << radius << endl;
    cout << "Площадь круга равна: " << circleArea << endl;

    return 0;
}
