#include <iostream>
#include <limits>
#include <string>

using namespace std;

struct Discipline {
    string title;
    int grade;
};

struct Student {
    string fullName;
    Discipline* disciplines;
    int disciplineCount;
};

int main() {
    int subjectsCount;
    cout << "Введите количество предметов (не менее 4): ";
    cin >> subjectsCount;

    if (subjectsCount < 4) {
        cout << "Ошибка: количество предметов должно быть не менее 4" << endl;
        return 1;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string* subjectNames = new string[subjectsCount];
    cout << "\nВведите названия предметов:" << endl;
    for (int subjectIndex = 0; subjectIndex < subjectsCount; ++subjectIndex) {
        cout << "Предмет №" << subjectIndex + 1 << ": ";
        getline(cin, subjectNames[subjectIndex]);
    }

    int studentsCount;
    cout << "\nВведите количество студентов в группе: ";
    cin >> studentsCount;

    if (studentsCount <= 0) {
        cout << "Ошибка: количество студентов должно быть положительным" << endl;
        delete[] subjectNames;
        return 1;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    Student* students = new Student[studentsCount];

    for (int studentIndex = 0; studentIndex < studentsCount; ++studentIndex) {
        cout << "\n--- Студент №" << studentIndex + 1 << " ---" << endl;
        cout << "Ф.И.О.: ";
        getline(cin, students[studentIndex].fullName);

        students[studentIndex].disciplineCount = subjectsCount;
        students[studentIndex].disciplines = new Discipline[subjectsCount];

        for (int subjectIndex = 0; subjectIndex < subjectsCount; ++subjectIndex) {
            students[studentIndex].disciplines[subjectIndex].title = subjectNames[subjectIndex];
            cout << "Оценка по предмету \"" << subjectNames[subjectIndex] << "\": ";
            cin >> students[studentIndex].disciplines[subjectIndex].grade;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\nВведённые данные о студентах:" << endl;
    for (int studentIndex = 0; studentIndex < studentsCount; ++studentIndex) {
        cout << studentIndex + 1 << ". " << students[studentIndex].fullName << ": ";
        for (int subjectIndex = 0; subjectIndex < students[studentIndex].disciplineCount; ++subjectIndex) {
            cout << students[studentIndex].disciplines[subjectIndex].title << " — "
                 << students[studentIndex].disciplines[subjectIndex].grade;
            if (subjectIndex + 1 < students[studentIndex].disciplineCount) {
                cout << ", ";
            }
        }
        cout << endl;
    }

    int honorStudentsCount = 0;
    for (int studentIndex = 0; studentIndex < studentsCount; ++studentIndex) {
        bool onlyFourAndFive = true;
        for (int subjectIndex = 0; subjectIndex < students[studentIndex].disciplineCount; ++subjectIndex) {
            int currentGrade = students[studentIndex].disciplines[subjectIndex].grade;
            if (currentGrade != 4 && currentGrade != 5) {
                onlyFourAndFive = false;
                break;
            }
        }
        if (onlyFourAndFive) {
            honorStudentsCount++;
        }
    }

    cout << "\nКоличество студентов, сдавших сессию на 4 и 5: " << honorStudentsCount << endl;

    for (int studentIndex = 0; studentIndex < studentsCount; ++studentIndex) {
        delete[] students[studentIndex].disciplines;
    }
    delete[] students;
    delete[] subjectNames;

    return 0;
}
