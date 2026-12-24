#include <cstdio>

using namespace std;

struct Car {
    char model[64];
    float fuelConsumption[3];
    int maxSpeed;
    int power;
};

struct CarNode {
    Car car;
    CarNode* next;
};

void clearInputLine() {
    int currentChar;
    while ((currentChar = getchar()) != '\n' && currentChar != EOF) {
    }
}

void freeCarList(CarNode* head) {
    CarNode* currentNode = head;
    while (currentNode != nullptr) {
        CarNode* nextNode = currentNode->next;
        delete currentNode;
        currentNode = nextNode;
    }
}

int main() {
    CarNode* head = nullptr;
    CarNode* tail = nullptr;
    int carsCount = 0;
    int addMoreChoice = 1;

    while (addMoreChoice == 1) {
        CarNode* newNode = new CarNode;
        newNode->next = nullptr;

        printf("Введите модель автомобиля: ");
        if (scanf(" %63[^\n]", newNode->car.model) != 1) {
            printf("Ошибка ввода модели автомобиля.\n");
            delete newNode;
            freeCarList(head);
            return 1;
        }
        clearInputLine();

        printf("Введите расход топлива (трасса, город, смешанный через пробел): ");
        if (scanf("%f %f %f",
                  &newNode->car.fuelConsumption[0],
                  &newNode->car.fuelConsumption[1],
                  &newNode->car.fuelConsumption[2]) != 3) {
            printf("Ошибка ввода расхода топлива.\n");
            delete newNode;
            freeCarList(head);
            return 1;
        }

        printf("Введите максимальную скорость (км/ч): ");
        if (scanf("%d", &newNode->car.maxSpeed) != 1) {
            printf("Ошибка ввода максимальной скорости.\n");
            delete newNode;
            freeCarList(head);
            return 1;
        }

        printf("Введите мощность (л.с.): ");
        if (scanf("%d", &newNode->car.power) != 1) {
            printf("Ошибка ввода мощности.\n");
            delete newNode;
            freeCarList(head);
            return 1;
        }

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        carsCount++;

        printf("Добавить ещё один автомобиль? (1 - да, 0 - нет): ");
        if (scanf("%d", &addMoreChoice) != 1) {
            addMoreChoice = 0;
        }
    }

    FILE* outputFile = fopen("cars.dat", "wb");
    if (outputFile == nullptr) {
        printf("Ошибка открытия файла cars.dat для записи.\n");
        freeCarList(head);
        return 1;
    }

    if (fwrite(&carsCount, sizeof(int), 1, outputFile) != 1) {
        printf("Ошибка записи количества автомобилей в файл.\n");
        fclose(outputFile);
        freeCarList(head);
        return 1;
    }

    CarNode* currentNode = head;
    while (currentNode != nullptr) {
        if (fwrite(&(currentNode->car), sizeof(Car), 1, outputFile) != 1) {
            printf("Ошибка записи данных автомобиля в файл.\n");
            fclose(outputFile);
            freeCarList(head);
            return 1;
        }
        currentNode = currentNode->next;
    }

    fclose(outputFile);
    freeCarList(head);

    printf("Сохранено автомобилей: %d (файл cars.dat).\n", carsCount);

    return 0;
}
