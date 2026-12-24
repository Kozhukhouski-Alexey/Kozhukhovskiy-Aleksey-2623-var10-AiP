#include <iostream>

using namespace std;

int main() {
    int xA = 1, yA = 2;
    int xB = 2, yB = 1;

    bool resultA = (xA * yA < 1) && (yA > xA);
    bool resultB = (xB * yB != 0) || (yB < xB);

    cout << "Ответ А: " << resultA << endl;
    cout << "Ответ Б: " << resultB << endl;

    return 0;
}
