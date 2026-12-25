#include <iostream>

using namespace std;

// Рекурсивная функция для закрашивания (обхода) всего многоугольника
void floodFill(int** A, int i, int j) {
    // Проверка выхода за границы поля и условия принадлежности многоугольнику
    if (i < 0 || i >= 10 || j < 0 || j >= 10 || A[i][j] != 1) {
        return;
    }

    // Помечаем клетку как посещенную 
    A[i][j] = 0;

    floodFill(A, i - 1, j);
    floodFill(A, i + 1, j);
    floodFill(A, i, j - 1);
    floodFill(A, i, j + 1);
}

int main() {
    int** A = new int*[10];
    for (int i = 0; i < 10; i++) {
        A[i] = new int[10];
    }

    int x;
    cout << "Enter position (0/1):\n";
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            cin >> x;
            while (true) {
                if (x != 0 && x != 1) {
                    cout << "Enter 1 or 0.\n";
                    cin >> x;
                } else {
                    break;
                }
            }
            A[i][j] = x;
        }
    }

    int shapeCount = 0;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            // Нашли непосещенную клетку многоугольника
            if (A[i][j] == 1) {
                shapeCount += 1;       // Увеличиваем счетчик фигур
                floodFill(A, i, j);    // Закрашиваем весь этот многоугольник
            }
        }
    }

    cout << "Number of polygons: " << shapeCount << endl;

    // Освобождение памяти
    for (int i = 0; i < 10; i++) {
        delete[] A[i];
    }
    delete[] A;

    return 0;
}