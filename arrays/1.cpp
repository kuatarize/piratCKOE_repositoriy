#include <iostream>

using namespace std;

// Прибавляет 1 к двоичному числу, представленному в виде массива.
// Возвращает новую длину массива (n или n + 1).
int addOneBinary(int* digits, int n, int* result) {
    int carry = 1; // Число в уме (изначально 1, потому что прибавляем 1).

    for (int i = n - 1; i >= 0; i--) {
        int sum = digits[i] + carry;
        result[i] = sum % 2;
        carry = sum / 2;
    }

    // Если после прохода до начала массива остался перенос (были все единицы).
    if (carry == 1) {
        result[0] = 1;
        for (int i = 1; i <= n; i++) {
            result[i] = 0;
        }
        return n + 1;
    }

    return n;
}

int main() {
    int n;
    cout << "Введите количество двоичных цифр n: ";
    cin >> n;

    int* digits = new int[n];
    int* result = new int[n + 1];

    cout << "Введите двоичные цифры (от старшего разряда к младшему): ";
    for (int i = 0; i < n; i++) {
        cin >> digits[i];
    }

    int newLen = addOneBinary(digits, n, result);

    cout << "Массив цифр числа M + 1: ";
    for (int i = 0; i < newLen; i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    delete[] digits;
    delete[] result;

    return 0;
}
