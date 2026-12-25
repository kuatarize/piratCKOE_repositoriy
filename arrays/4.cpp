#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int* A = new int[n];

    cout << "Enter nums of ur array(): ";
    int x;
    int count = 0;
    int maxRun = 0;

    for(int i = 0; i < n; i++) {

        cin >> x;
        A[i] = x;
        
        if(A[i] == 0) {
            count++;
        }

        if(A[i] != 0) {
            if(count > maxRun) {
                maxRun = count;
            }
            count = 0;
        }
    }

    cout << "Max run of zeros: " << maxRun;

    delete[] A;
}