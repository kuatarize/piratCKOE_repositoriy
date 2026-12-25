#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main() {
    int m, n;
    cout << "Enter m, n: ";
    cin >> m >> n;

    int** A = new int*[m];
    for (int i = 0; i < m; i++) {
        A[i] = new int[n];
    }

    bool haveZero = false;

    srand(time(0));

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            A[i][j] = rand() & 100;
            if(A[i][j] == 0) {
                haveZero = true;
            }
        }
        if(haveZero == true) {
            for(int k = 0; k < n; k++) {
                A[i][k] = 0;
            }
            haveZero = false;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    for(int i = 0; i < m; i++) {
        delete[] A[i];
    }
    delete[] A;

    return 0;
}

// она работает, просто шанс того что прокнет на 0 очень высокий(почему-то) и из-за этого все строки почти зачастую равны нулю