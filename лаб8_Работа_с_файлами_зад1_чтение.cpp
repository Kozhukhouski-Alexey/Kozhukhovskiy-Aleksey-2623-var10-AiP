#include <cstdio>

using namespace std;

struct Car {
    char model[64];
    float fuelConsumption[3];
    int maxSpeed;
    int power;
};

int main() {
    FILE* inputFile = fopen("cars.dat", "rb");
    if (inputFile == nullptr) {
        printf("Ошибка: файл cars.dat не найден.\n");
        return 1;
    }

    int carsCount = 0;
    if (fread(&carsCount, sizeof(int), 1, inputFile) != 1 || carsCount < 0) {
        printf("Ошибка чтения количества автомобилей из файла.\n");
        fclose(inputFile);
        return 1;
    }

    if (carsCount == 0) {
        printf("Файл пуст.\n");
        fclose(inputFile);
        return 0;
    }

    Car* cars = new Car[carsCount];
    size_t readCount = fread(cars, sizeof(Car), static_cast<size_t>(carsCount), inputFile);
    fclose(inputFile);

    if (readCount != static_cast<size_t>(carsCount)) {
        printf("Ошибка чтения данных автомобилей из файла.\n");
        delete[] cars;
        return 1;
    }

    printf("\nСписок автомобилей из файла:\n");
    for (int index = 0; index < carsCount; ++index) {
        printf("%d. Модель: %s | Расход (трасса / город / смешанный): %.1f / %.1f / %.1f | Макс. скорость: %d км/ч | Мощность: %d л.с.\n",
               index + 1,
               cars[index].model,
               cars[index].fuelConsumption[0],
               cars[index].fuelConsumption[1],
               cars[index].fuelConsumption[2],
               cars[index].maxSpeed,
               cars[index].power);
    }

    delete[] cars;
    cars = nullptr;

    return 0;
}
