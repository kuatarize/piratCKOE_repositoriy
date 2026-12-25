#include <iostream>

using namespace std;

int main() {
    int x;
    cout << "Enter array len: ";
    cin >> x;

    int n;
    int* A = new int[x];

    cout << "Enter array: ";
    for (int i = 0; i < x; i++) {
        cin >> n;
        A[i] = n;
    }

    // Находим индекс последнего ненулевого элемента
    int lastNonZero = x - 1;
    while (lastNonZero >= 0 && A[lastNonZero] == 0) {
        lastNonZero--;
    }

    // Идем справа налево до первого элемента и переставляем ненулевые в конец
    for (int i = lastNonZero - 1; i >= 0; i--) {
        if (A[i] != 0) {
            // Меняем местами текущий ненулевой с нулем в конце
            A[lastNonZero] = A[i];
            A[i] = 0;
            lastNonZero--;
        }
    }

    // Вывод результата
    cout << "Result array: ";
    for (int i = 0; i < x; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    // Освобождение памяти
    delete[] A;

    return 0;
}