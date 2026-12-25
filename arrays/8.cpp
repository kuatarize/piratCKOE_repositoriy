#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int n, k;
    cout << "Enter n (len X) and k (len Y): ";
    cin >> n >> k;

    int* X = new int[n];
    int* Y = new int[k];

    srand(time(0));

    cout << "Array X: ";
    for (int i = 0; i < n; i++) {
        X[i] = rand() % 10;
        cout << X[i] << " ";
    }
    cout << endl;

    cout << "Array Y: ";
    for (int i = 0; i < k; i++) {
        Y[i] = rand() % 10;
        cout << Y[i] << " ";
    }
    cout << endl;

    // поиск y в x
    bool found = false;

    // i — индекс начала проверяемого куска в X
    // Идём до n - k, чтобы не выйти за пределы массива X
    for (int i = 0; i <= n - k; i++) {
        bool match = true;

        // Сравниваем k подряд идущих элементов
        for (int j = 0; j < k; j++) {
            if (X[i + j] != Y[j]) {
                match = false;
                break; // этот кусок не подходит, переходим к следующему
            }
        }

        if (match) {
            found = true;
            cout << "Match found at position (1-based): " << i + 1 << endl;
            break;
        }
    }

    if (found) {
        cout << "ДА" << endl;
    } else {
        cout << "НЕТ" << endl;
    }

    delete[] X;
    delete[] Y;

    return 0;
}