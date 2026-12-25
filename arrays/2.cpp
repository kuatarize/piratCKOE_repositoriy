#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Создание матрицы
    int** A = new int*[n];
    for (int i = 0; i < n; i++) {
        A[i] = new int[n];
    }

    // Границы текущего "кольца"
    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int counter = 0;

    while (top <= bottom && left <= right) {
        // Верхняя строка: слева направо
        for (int i = left; i <= right; i++) {
            A[top][i] = counter++;
        }
        top++;

        // Правая стенка: сверху вниз
        for (int i = top; i <= bottom; i++) {
            A[i][right] = counter++;
        }
        right--;

        // Нижняя строка: справа налево (проверка на случай одной строки)
        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                A[bottom][i] = counter++;
            }
            bottom--;
        }

        // Левая стенка: снизу вверх (проверка на случай одного столбца)
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                A[i][left] = counter++;
            }
            left++;
        }
    }

    // Вывод
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    // Освобождение памяти
    for (int i = 0; i < n; i++) delete[] A[i];
    delete[] A;

    return 0;
}