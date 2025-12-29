#include <iostream>
#include <chrono>
using namespace std;

// --- Algoritma Iteratif ---
int collatzIterative(int n) {
    int steps = 0;
    while (n > 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        steps++;
    }
    return steps;
}

// --- Algoritma Rekursif ---
int collatzRecursive(int n) {
    if (n == 1) return 0;
    if (n % 2 == 0) {
        return 1 + collatzRecursive(n / 2);
    } else {
        return 1 + collatzRecursive(3 * n + 1);
    }
}

int main() {
    int inputNumber;
    cout << "=== PROGRAM PENGUKURAN WAKTU (BENCHMARK) ===" << endl;
    cout << "Masukkan bilangan bulat positif: ";
    cin >> inputNumber;

    // 1. PENGUKURAN ITERATIF
    auto startIter = std::chrono::high_resolution_clock::now();
    int stepsIter = collatzIterative(inputNumber);
    auto stopIter = std::chrono::high_resolution_clock::now();


    auto durationIter = std::chrono::duration_cast<std::chrono::nanoseconds>(stopIter - startIter);

    // 2. PENGUKURAN REKURSIF
    auto startRec = std::chrono::high_resolution_clock::now();
    int stepsRec = collatzRecursive(inputNumber);
    auto stopRec = std::chrono::high_resolution_clock::now();

    // Hitung durasi
    auto durationRec = std::chrono::duration_cast<std::chrono::nanoseconds>(stopRec - startRec);


    cout << "\n--- DATA UNTUK GRAFIK ---" << endl;
    cout << "Input (N) : " << inputNumber << endl;
    cout << "Langkah   : " << stepsIter << endl;
    cout << "\nWaktu Eksekusi (Running Time):" << endl;
    cout << "Iteratif  : " << durationIter.count() << " nanoseconds" << endl;
    cout << "Rekursif  : " << durationRec.count() << " nanoseconds" << endl;

    return 0;
}
