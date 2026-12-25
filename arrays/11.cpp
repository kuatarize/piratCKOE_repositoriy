#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Введите количество пар носков (n): ";
    cin >> n;

    // Массив размеров упаковок в парах: коробка (144), связка (12), пара (1)
    int sizes[3] = {144, 12, 1};

    // Массив цен: коробка, связка, пара
    int prices[3] = {11400, 1025, 105};

    // Массив для хранения количества: [0] - коробки (n1), [1] - связки (n2), [2] - пары (n3)
    int counts[3] = {0, 0, 0};

    int remainder = n; // Остаток, который нужно набрать

    for (int i = 0; i < 3; i++) {
        counts[i] = remainder / sizes[i]; // Сколько таких упаковок помещается
        remainder = remainder % sizes[i]; // Что осталось
    }

    // Вывод результатов
    cout << "\nВам следует купить:" << endl;
    cout << "Коробок (n1): " << counts[0] << endl;
    cout << "Связок (n2): " << counts[1] << endl;
    cout << "Пар (n3): " << counts[2] << endl;

    // Подсчет общей стоимости через массивы
    long long total_cost = 0;
    for (int i = 0; i < 3; i++) {
        total_cost += counts[i] * prices[i];
    }

    cout << "Общая стоимость: " << total_cost << " руб." << endl;

    return 0;
}