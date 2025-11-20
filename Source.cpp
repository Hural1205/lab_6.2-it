#include <iostream>
#include <iomanip>
using namespace std;

// Функція для формування масиву 
void createArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

// Функція для форматованого виведення масиву 
void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(5) << a[i];
    }
    cout << endl;
}

// Функція, яка обчислює кількість непарних елементів 
int countOdd(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            count++;
        }
    }
    return count;
}

// Головна програма 
int main() {
    int n;
    cout << "Vvedit rozmir masyvu: ";
    cin >> n;

    int* a = new int[n];  // динамічний масив

    cout << "\n--- Vvedennya elementiv masyvu ---\n";
    createArray(a, n);

    cout << "\n--- Masyv ---\n";
    printArray(a, n);

    int oddCount = countOdd(a, n);

    cout << "\nKilkist neparnykh elementiv: " << oddCount << endl;

    cout << "\n--- Masyv (pislya vykonannya diy, vin ne zminyuvavsya) ---\n";
    printArray(a, n);

    delete[] a;
    return 0;
}
