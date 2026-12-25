#include <iostream>
#include <cstdlib> // для rand() и srand()
#include <ctime>   // для time()

using namespace std;

int main() {
    int m, n;
    cout << "Enter m, n: ";
    cin >> m >> n;

    int** A = new int*[m];
    for (int i = 0; i < m; i++) {
        A[i] = new int[n];
    }

    srand(time(0));

    // [...]должна быть минимальной в строке и максимальной в столбце

    cout << "Generated array:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j] = rand() % 10; // числа от 0 до 9 (для наглядности)
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    bool found = false;
    int saddleRow = -1, saddleCol = -1;

    for (int i = 0; i < m && !found; i++) {
        // Ищем минимальный элемент в строке i
        int minInRow = A[i][0];
        for (int j = 1; j < n; j++) {
            if (A[i][j] < minInRow) {
                minInRow = A[i][j];
            }
        }

        // Проверяем все элементы строки, равные минимуму, на максимум в столбце
        for (int j = 0; j < n && !found; j++) {
            if (A[i][j] == minInRow) {
                bool isMaxInCol = true; // предполагаем, что элемент максимален в столбце
                
                for (int k = 0; k < m; k++) {
                    if (A[k][j] > A[i][j]) {
                        isMaxInCol = false; // нашли элемент больше -> не седловая точка
                        break;
                    }
                }

                if (isMaxInCol) {
                    saddleRow = i;
                    saddleCol = j;
                    found = true;
                }
            }
        }
    }

    // Вывод результата (номера строк и столбцов выводятся с 1, а не с 0)
    if (found) {
        cout << "Saddle point found: row = " << saddleRow + 1 
             << ", col = " << saddleCol + 1 << endl;
    } else {
        cout << "0" << endl;
    }

    // Освобождение памяти
    for (int i = 0; i < m; i++) {
        delete[] A[i];
    }
    delete[] A;

    return 0;
}