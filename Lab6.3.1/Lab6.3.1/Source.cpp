#include <iostream>
#include <iomanip>
#include <cstdlib> // для rand()
#include <ctime>   // для time()
using namespace std;

// ===== Звичайні ітераційні функції для int =====
void FormArrayInt(int arr[], int n, int minV, int maxV) {
    for (int i = 0; i < n; i++) {
        arr[i] = minV + rand() % (maxV - minV + 1);
    }
}

void PrintArrayInt(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}

// ===== Шаблонні ітераційні функції =====
template<typename T>
void FormArray(T arr[], int n, int minV, int maxV) {
    for (int i = 0; i < n; i++) {
        arr[i] = minV + rand() % (maxV - minV + 1); // ціле число
    }
}

template<typename T>
void PrintArray(const T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}

// ===== Головна функція =====
int main() {
    srand(static_cast<unsigned>(time(0))); // генератор випадкових чисел

    const int N = 5;
    const int MIN = 10;
    const int MAX = 99;

    // Масив для звичайних функцій
    int intArray[N];
    FormArrayInt(intArray, N, MIN, MAX);
    setlocale(LC_ALL, "ukr");
    cout << "Масив (звичайна ітераційна функція, випадкові числа):" << endl;
    PrintArrayInt(intArray, N);

    // Масив для шаблонних функцій (цілі числа)
    int doubleArray[N]; // тут теж int, щоб уникнути помилки типів
    FormArray(doubleArray, N, MIN, MAX);
    cout << "Масив (шаблонна ітераційна функція, випадкові числа):" << endl;
    PrintArray(doubleArray, N);

    return 0;
}