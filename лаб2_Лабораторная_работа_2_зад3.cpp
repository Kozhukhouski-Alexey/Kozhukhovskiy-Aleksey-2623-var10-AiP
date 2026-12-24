#include <iostream>
#include <string>

using namespace std;

int main() {
    int stationNumber;
    cout << "Введите номер станции метро (от 1 до 10): ";
    cin >> stationNumber;

    const int minutesPerStation = 3;
    string stationName;

    switch (stationNumber) {
        case 1:
            stationName = "Малиновка";
            break;
        case 2:
            stationName = "Петровщина";
            break;
        case 3:
            stationName = "Михалово";
            break;
        case 4:
            stationName = "Грушевка";
            break;
        case 5:
            stationName = "Институт Культуры";
            break;
        case 6:
            stationName = "Площадь Ленина";
            break;
        case 7:
            stationName = "Октябрьская";
            break;
        case 8:
            stationName = "Площадь Победы";
            break;
        case 9:
            stationName = "Площадь Якуба Коласа";
            break;
        case 10:
            stationName = "Академия Наук";
            break;
        default:
            cout << "Некорректный номер станции" << endl;
            return 0;
    }

    int travelMinutes = minutesPerStation * stationNumber;
    cout << "Ваша станция: " << stationName << " | Время в пути: " << travelMinutes << " минут" << endl;

    return 0;
}
