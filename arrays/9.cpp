#include <iostream>

using namespace std;

int main() {
    int m;
    cout << "Enter m: ";
    cin >> m;

    int* X = new int[m];

    int x;
    int arrCount = 0;
    int maxArray;
    cout << "Enter array: ";

    // считаю что 1 и 4, "пилозубные"
    for(int i = 0; i < m; i++) {
        cin >> x;
        if((x == 1) || (x == 4)) {
            arrCount++;
        }
        else {
            if(maxArray < arrCount) {
                maxArray = arrCount;
            }
            arrCount = 0;
        }
    }

    cout << "The longest array: " << maxArray << endl;

    delete[] X;
}