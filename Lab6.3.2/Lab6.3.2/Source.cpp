#include <iostream>
#include <iomanip>
#include <cstdlib> 
#include <ctime>   
using namespace std;

// ===== Звичайні рекурсивні функції для int =====
void FormArrayInt(int a[], int n, int minV, int maxV, int i = 0) {
    if (i == n) return;
    a[i] = minV + rand() % (maxV - minV + 1); // випадкове число від minV до maxV
    FormArrayInt(a, n, minV, maxV, i + 1);
}

void PrintArrayInt(const int a[], int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(4) << a[i];
    PrintArrayInt(a, n, i + 1);
}

// ===== Шаблонні рекурсивні функції для будь-якого типу =====
template<typename T>
void FormArray(T a[], int n, int minV, int maxV, int i = 0) {
    if (i == n) return;
    a[i] = static_cast<T>(minV + rand() % (maxV - minV + 1)); // приводимо до T
    FormArray(a, n, minV, maxV, i + 1);
}

template<typename T>
void PrintArray(const T a[], int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(6) << a[i];
    PrintArray(a, n, i + 1);
}

// ===== Головна функція =====
int main() {
    srand(static_cast<unsigned>(time(0))); // генератор випадкових чисел

    const int N = 5;
    const int MIN = 10;
    const int MAX = 99;

    // Масив для звичайних функцій (int)
    int intArray[N];
    FormArrayInt(intArray, N, MIN, MAX);
    setlocale(LC_ALL, "ukr");
    cout << "Масив (звичайна рекурсивна функція, int, випадкові числа):" << endl;
    PrintArrayInt(intArray, N);

    // Масив для шаблонних функцій (double)
    double doubleArray[N];
    FormArray(doubleArray, N, MIN, MAX);
    cout << "Масив (шаблонна рекурсивна функція, double, випадкові числа):" << endl;
    PrintArray(doubleArray, N);

    return 0;
}